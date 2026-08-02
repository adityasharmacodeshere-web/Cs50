text = str

#taking input and running converter
def main() :
    global text
    text = str(input())
    convert(text)

#converting emoticons to emojis
def convert(text):
  text = text.replace(":)","🙂")
  text = text.replace(":(","☹️")
  print(f"{text}")


main()
