def recognize_image(path):
    print(f"[Vision] Analyzing {path}")
    return "Simulated: Detected 'person' in image."

def recognize_voice(audio_path):
    print(f"[Voice] Analyzing {audio_path}")
    return "Simulated: Detected 'hello' command."

def main():
    while True:
        cmd = input("AION Vision/Voice> ").strip()
        if cmd == 'exit': break
        if cmd.startswith('img '):
            print(recognize_image(cmd[4:].strip()))
        elif cmd.startswith('voice '):
            print(recognize_voice(cmd[6:].strip()))
        else:
            print("Commands: img [path], voice [audio file], exit")

if __name__ == "__main__":
    main()
