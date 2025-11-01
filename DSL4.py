def accept_percentage():
    percentages=[]
    n=int(input("Enter number of student in first year :"))
    print("Enter percentage of first year students :")
    for i in range(n):
        per=float(input(f"student{i+1}:"))
        percentages.append(per)
    return percentages

def selection_sort(arr):
    n=len(arr)
    for i in range(n-1):
        min_idx=i 
        for j in range(i+1,n):
            if arr[j]<arr[min_idx]:
                min_idx=j
        arr[i],arr[min_idx]=arr[min_idx],arr[i]
    return arr


def bubble_sort(arr):
    n=len(arr)
    for i in range(n):
        swapped=False
        for j in range(0,n-i-1):
            if arr[j]>arr[j+1]:
                arr[j],arr[j+1]=arr[j+1],arr[j]
                swapped=True
        if not swapped:
            break
    return arr

#main
percentage=accept_percentage()
print("Original Percentage:", percentage)

# Selection Sort
sel_sorted = selection_sort(percentage.copy())
print("Selection Sort:", sel_sorted)
print("Top Five Scores (Selection):", sel_sorted[-5:][::-1])

# Bubble Sort
bub_sorted = bubble_sort(percentage.copy())
print("Bubble Sort:", bub_sorted)
print("Top Five Scores (Bubble):", bub_sorted[-5:][::-1])
