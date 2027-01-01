import random

def Game(NumUsers):
    Lottery = set(random.sample(range(10), 5))
    #print(Lottery)
    List = []
    UserName_List = []
    for i in range(NumUsers):
        TicketsSet = set()
        UserName = input("Enter User Name: ")
        UserName_List.append(UserName)
        NumTicket = int(input("Enter Number of Tickets: "))
        for i in range(NumTicket):
            TicketNum = int(input("Enter Ticket Number (1-10): "))
            TicketsSet.add(TicketNum)
        d = {UserName : TicketsSet}
        List.append(d)
        print(d)

    print("List:")
    print(List)
    print("Lottery Numbers:")
    print(Lottery)

    Winning = []
        
    for i in range(NumUsers):
        Count = len(Lottery.intersection(List[i][UserName_List[i]]))
        Winning.append(Count*100)


    UserWin = dict(zip(UserName_List, Winning))

    print("User Winnings:")
    print(UserWin)
    
    return max(UserWin, key=UserWin.get)


#Main

NumUsers = int(input("Enter Number of Users: "))
Winner = Game(NumUsers)
print("Winner: " + Winner)
