a = input()
c = a.split(".")
x = 0
for i in c:
    if len(i) >= 3:
        print(-1)
        x += 1
        break
if x == 0:
    if a[0] != ".":
        if len(c[0]) == 2:
            print(-1)
            x += 1
if x == 0:
    if a[-1] != ".":
        if len(c[-1]) == 2:
            print(-1)
            x += 1
if x == 0:
    if a == "H":
        print(-1)
        x += 1
if x == 0:
    s = list(a)
    n = len(s)
    count = 0
    for i in range(n):
        if s[i] == "H":
            if i > 0 and s[i - 1] == "B":
                continue
            if i + 1 < n and s[i + 1] == ".":
                s[i + 1] = "B"
                count += 1
            elif i > 0 and s[i - 1] == ".":
                s[i - 1] = "B"
                count += 1
    print(count)