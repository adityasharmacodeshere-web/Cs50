def main():
    camelCase = input("CamelCase: ")
    if len(camelCase)<5:
        print(f"snake_case : {camelCase}")
    elif 5<len(camelCase)<11:
        first = camelCase[0:5]
        name = camelCase[-4:].lower()
        print(f"snake_case : {first}_{name}")
    elif len(camelCase)>11:
        pref = camelCase[0:9]
        firs = camelCase[9:14].lower()
        nam = camelCase[-4:].lower()
        print(f"snake_case : {pref}_{firs}_{nam}")


main()
