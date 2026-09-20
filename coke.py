def main():
    Due = 50
    print(f"Amount due: {Due}")
    while True:
      List = [25 , 5 , 10]
      Paid = int(input("Insert Coin: "))
      while Paid not in List :
          Paid = int(input("Insert Coin: "))
          if Paid in List:
            break
      Due  = Due - Paid
      if Due<=0 :
         Change = Due - (2*Due)
         print(f"Change Owed:{Change} ")
         break
      elif Due>0:
         print(f"Amount Due: {Due}")



main()
