def main():
    #time input
    time = input("What time is it? ")
    convert(time)
    hours , minutes = convert(time)
    if 7<=hours<=8:
        if hours == 8 and minutes>0 :
         print("nothing")
        else:
           print("Breakfast")
    elif 12<=hours<=13:
        if hours == 13 and minutes>0:
           print("nothing")
        else:
           print("Lunch time ")
    elif 18<=hours<=19:
        if hours == 19 and minutes>0:
           print("nothing")
        else:
           print("Dinner time.")

def convert(x):
    hours , minutes = x.split(":")
    hours = int(hours)
    minutes = int(minutes)
    return (hours , minutes)

main()
