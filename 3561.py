a = input()
i = 0
j = 1
while (j <= len(a) - 1):
    x = ord(a[i])
    y = ord(a[j])
    if x + 1 == y or x - 1 == y or (a[i] == "z" and a[j] == "a") or (a[i] == "a" and a[j] == "z"):
        a = a[:i] + a[j + 1:]
        i = 0
        j = 1
    else:
        i += 1
        j += 1
print(a)