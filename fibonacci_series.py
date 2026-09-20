number = int(input("n: "))

def main():


    if number == 1 or number == 2 :
        print("1")
    elif (number%2) == 0 :
         z = (sum())
         print(z)
    else:
        y = (sum())
        print(y)



def sum():
    x = 0
    y = 1
    z = 0
    for n in range(number):
            z = x + y
            y = z + y
            x = z

            return z , y




main()
