n = int(input("Enter number of strings: "))
words = []
for i in range(n):
    words.append(input("Enter the string at position " + str(i + 1) + " : "))

groups = {}
for word in words:
    key = "".join(sorted(word))
    if key in groups:
        groups[key].append(word)
    else:
        groups[key] = [word]

print(list(groups.values()))