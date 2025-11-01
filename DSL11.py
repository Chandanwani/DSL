
def bucket_sort_by_length(name_list):
    max_length = 0

    if name_list:
        max_length = len(max(name_list, key=len))

    buckets = [[] for _ in range(max_length + 1)]

    for name in name_list:
        length = len(name)
        buckets[length].append(name)

    sorted_names = []
    for bucket in buckets:
        sorted_names.extend(bucket)

    return sorted_names

#Main
names = ["John", "Alexander", "Paul", "Victoria", "Mary", "Charles", "Elizabeth"]

print("Original list of names:")
print(names ,"\n")

sorted_list = bucket_sort_by_length(names)

print("List sorted by name length:")
print(sorted_list)
