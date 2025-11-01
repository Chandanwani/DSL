def get_marks():
    marks=[]
    n = int(input("Enter no of student in class :"))
    print("Enter marks of student(if absent put -1):")
    for i in range(n):
        mark=int(input(f"Student{i+1}:"))
        marks.append(mark)
    return marks


def average(marks):
    total=0
    count=0
    for mark in marks:
        if mark!=-1:
            count+=1
            total=total+mark
    if count==0:
         return 0
    return total/count

def high_low(marks):
    highest=-1
    lowest=101
    for mark in marks:
        if mark!=-1:
            if mark>highest:
                highest=mark
            if mark<lowest:
                lowest=mark
    if highest==-1:
        return None,None
    return highest,lowest

def absent(marks):
    count=0
    for mark in marks:
        if mark==-1:
            count+=1
    return count

def marks_with_highest_frequency(marks):
    frequency={}
    for mark in marks:
        if mark!=-1:
            if mark in frequency:
                frequency[mark]+=1
            else:
                frequency[mark]=1
    max_frequency=0
    most_freq_mark=None
    for mark in frequency:
        if frequency[mark]>max_frequency:
            max_frequency=frequency[mark]
            most_freq_mark=mark
    return most_freq_mark,max_frequency       


#main function
marks=get_marks()
print("Average marks :",average(marks))

high,low=high_low(marks)
if high is None:
    print("No student were present ")
else:
    print("Highest score :",high)
    print("Lowest score:",low)

print("No of Absent students :",absent(marks))

freq_mark,freq_count=marks_with_highest_frequency(marks)
print(f"Mark with highest frequency :{freq_mark} (appeared {freq_count} times)")