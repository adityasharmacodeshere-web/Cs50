def main():
    name = input("File name: ")
    rem, Type = name.split(".")
    if Type == "jpg" or Type == "jpeg" :
      print(f"{name} is an image file")
    elif Type == "gif":
      print(f"{name} is a gif file.")
    elif Type == "pdf" :
      print(f"{name} is a portable document file.")
    elif Type == "zip" :
      print(f"{name} is a zipped document file.")
    elif Type == "png" :
      print(f"{name} is a high quality image file.")
    elif Type == "txt" :
      print(f"{name} is a text file.")
    else:
      print("application/octet-stream")


main()



