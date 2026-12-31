int ledPins[] = {8, 9, 10};

bool ledStatus[] = {true, true, true};

int selectedLED = 0;

void setup()
{
    pinMode(8, OUTPUT);
    pinMode(9, OUTPUT);
    pinMode(10, OUTPUT);

    Serial.begin(9600);
}

void loop()
{
    if (Serial.available() > 0)
    {
        char command = Serial.read();

        if (command == 'R')
        {
            selectedLED++;

            if (selectedLED > 2)
                selectedLED = 0;
        }

        else if (command == 'L')
        {
            selectedLED--;

            if (selectedLED < 0)
                selectedLED = 2;
        }

        else if (command == 'X')
        {
            ledStatus[0] = !ledStatus[0];
        }

        else if (command == 'Y')
        {
            ledStatus[1] = !ledStatus[1];
        }

        else if (command == 'A')
        {
            ledStatus[2] = !ledStatus[2];
        }

        updateLEDs();
    }
}

void updateLEDs()
{
    // Turn OFF all LEDs first
    for (int i = 0; i < 3; i++)
    {
        digitalWrite(ledPins[i], LOW);
    }

    // Glow only if selected LED is ON
    if (ledStatus[selectedLED] == true)
    {
        digitalWrite(ledPins[selectedLED], HIGH);
    }
}