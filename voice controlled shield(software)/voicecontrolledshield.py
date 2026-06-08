import serial
import speech_recognition as sr

arduino = serial.Serial(port="COM8", baudrate=9600)
recognizer = sr.Recognizer()

LED_ON = 'TURNLEDON\n'
LED_OFF = 'TURNLEDOFF\n'
UNKNOWN = 'UNKNOWN\n'

while True:
    with sr.Microphone() as source:
        print("Listening ...")
        audio = recognizer.listen(source)

    try:
        print("DETECTING")
        text = recognizer.recognize_google(audio, language='en-US')
        print(f"DETECTED: {text}")

        if text.lower() == 'activate':
            arduino.write(LED_ON.encode())
            print('shield activated')
        elif text.lower() == 'deactivate':
            arduino.write(LED_OFF.encode())
            print('shield deactivated')
        else:
            arduino.write(UNKNOWN.encode())
            print('command not recognized')
            
    except sr.UnknownValueError:
        print("sound cannot be recognized")
    except sr.RequestError as e:
        print(f"error: {e}")
