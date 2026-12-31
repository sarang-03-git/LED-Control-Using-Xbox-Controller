import pygame
import serial
import time

pygame.init()
pygame.joystick.init()

arduino = serial.Serial('COM7', 9600, timeout=1)
time.sleep(2)

if pygame.joystick.get_count() == 0:
    print("Controller not detected!")
    arduino.close()
    exit()

controller = pygame.joystick.Joystick(0)
controller.init()

print("Controller:", controller.get_name())
print("Arduino connected!")
print("Move joystick or press buttons.")

last_direction = None

while True:
    pygame.event.pump()

    x_axis = controller.get_axis(0)

    if x_axis < -0.5:
        direction = 'L'

    elif x_axis > 0.5:
        direction = 'R'

    else:
        direction = None

    if direction != last_direction and direction is not None:
        arduino.write(direction.encode())
        print("Sent:", direction)

    last_direction = direction

    for event in pygame.event.get():

        if event.type == pygame.JOYBUTTONDOWN:

            button = event.button

            if button == 2:
                arduino.write(b'X')
                print("Sent: X")

            elif button == 3:
                arduino.write(b'Y')
                print("Sent: Y")

            elif button == 0:
                arduino.write(b'A')
                print("Sent: A")

            elif button == 1:
                arduino.write(b'B')
                print("Sent: B")