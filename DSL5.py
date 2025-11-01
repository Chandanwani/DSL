def accept_percentage():
    percentages=[]
    n=int(input("Enter number of student in first year :"))
    print("Enter percentage of first year students :")
    for i in range(n):
        per=float(input(f"student{i+1}:"))
        percentages.append(per)
    return percentages , n


def Quick_Sort(arr, low, high):
    if low < high:
        pi = partition(arr, low, high)
        Quick_Sort(arr, low, pi - 1)
        Quick_Sort(arr, pi + 1, high)
    return arr

def partition(arr, low, high):
    pivot = arr[low]   
    i = low + 1
    j = high

    while True:
        while i <= j and arr[i] <= pivot:
            i += 1
        while i <= j and arr[j] >= pivot:
            j -= 1
        if i <= j:
            arr[i], arr[j] = arr[j], arr[i] 
        else:
            break

    arr[low], arr[j] = arr[j], arr[low]   
    return j

#main
percentage,n=accept_percentage()
print("Original Percentage:", percentage)

Quick_Sort(percentage, 0, n - 1)
print("Quick sort :",percentage)
print("Top Five Scores (Quick):", percentage[-5:][::-1])