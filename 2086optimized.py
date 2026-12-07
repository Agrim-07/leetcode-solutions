a = input()
if "HHH" in a or a.startswith("HH") or a.endswith("HH") or a == "H":
    print(-1)
else:
    print(a.count("H") - a.count("H.H"))