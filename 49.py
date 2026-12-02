def is_anagram(a, b):
    dict1 = {}
    for i in range(26):
        x = chr(97 + i)
        dict1[x] = a.count(x)
    dict2 = {}
    for i in range(26):
        x = chr(97 + i)
        dict2[x] = b.count(x)
    return dict1 == dict2


n = int(input("Enter number of strings: "))
words = []
for i in range(n):
    words.append(input("Enter the string at position " + str(i + 1) + " : "))

used = [False] * n
result = []
for i in range(n):
    if used[i]:
        continue
    group = [words[i]]
    used[i] = True
    for j in range(i + 1, n):
        if not used[j] and is_anagram(words[i], words[j]):
            group.append(words[j])
            used[j] = True
    result.append(group)
print(result)