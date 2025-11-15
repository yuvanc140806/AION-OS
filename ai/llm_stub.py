def llm_query(text):
    print("[LLM] Query:", text)
    # Simulated completion
    return "Simulated answer for: " + text

def main():
    while True:
        q = input("AION-LLM> ").strip()
        if q == 'exit': break
        print(llm_query(q))

if __name__ == "__main__":
    main()
