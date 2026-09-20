def main():
     Input = input("Input: ")
     print("Output:", end = " ")
     for letter in Input :
          if letter.lower() not in "aeiou":
               print(f"{letter}", end ="")

     print()




main()
