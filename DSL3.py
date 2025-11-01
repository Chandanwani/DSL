def accept_roll_no():
    roll_no=[]
    n=int(input("Enter number of student who attend tranning program :"))
    print("Enter roll no of student who present :")
    for i in range(n):
        roll=int(input(f"student{i+1}:"))
        roll_no.append(roll)
    roll_no.sort()
    return roll_no

def binary_search(roll_no,key):
    n=len(roll_no)
    high=n-1
    low=0
    while high>=low:
        mid=(high+low)//2
        if roll_no[mid]==key:
            return True
        elif roll_no[mid]<key:
            low=mid+1
        else:
            high=mid-1
    return False

def fibonacci_search(roll_no,key):
    n=len(roll_no)
    fib2=0
    fib1=1
    fib=1

    while fib<n:
        fib2 = fib1
        fib1 = fib
        fib = fib2+fib1
    
    offset = -1
    while fib>1:
        i=min(offset+fib2,n-1)

        if key>roll_no[i]:
            fib = fib1
            fib1 = fib2
            fib2 = fib-fib1
            offset = i
        elif key<roll_no[i]:
            fib = fib2
            fib1 = fib1-fib2
            fib2 = fib-fib1
        else:
            return True
        
    if fib1 and offset+1<n and roll_no[offset+1]==key:
        return True
    return False

roll_numbers=accept_roll_no()
key=int(input("Enter roll number to search :"))

binary = binary_search(roll_numbers,key)
print("Binary search")
if binary:
    print("Student attended traning program ")
else:
    print("Student did not attend traning program ")

fibo = fibonacci_search(roll_numbers,key)
print("Fibonacci search")
if fibo:
    print("Student attended traning program ")
else:
    print("Student did not attend traning program ")



