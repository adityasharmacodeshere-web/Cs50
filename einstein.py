#asking mass from user
def main():
    mass = int(input("m: "))
    converter(mass)

#converting mass to energy
def converter(mass):
    energy = int(mass*300000000*300000000)
    print(f"E: {energy:,} Joules")


main()
