def accept_roll_no():
    roll_no=[]
    n=int(input("Enter number of student who attend tranning program :"))
    print("Enter roll no of student who present :")
    for i in range(n):
        roll=int(input(f"student{i+1}:"))
        roll_no.append(roll)
    return roll_no

#linear search
def linear_search(roll_no,key):
    for roll in roll_no:
        if roll==key:
           return True
    return False

#sentinel search
def sentinel_search(roll_no,key):
    n=len(roll_no)
    last=roll_no[-1]
    roll_no[-1]=key

    i=0
    while roll_no[i]!=key:
        i+=1
    
    roll_no[-1]=last
    if(i<n-1)or(roll_no[-1]==key):
        return True
    else:
        return False
    
#main program

roll_numbers=accept_roll_no()
key=int(input("Enter roll number to search :"))

#linear search
print("Linear search :")
linear=linear_search(roll_numbers,key)
if linear:
    print("Student attended traning program ")
else:
    print("Student did not attend traning program ")

#sentinel search
print("Sentinel search :")
sentinel=sentinel_search(roll_numbers,key)
if sentinel:
    print("Student attended traning program ")
else:
    print("Student did not attend traning program ")


        


            
