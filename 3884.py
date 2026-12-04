def first_matching_index(s):
    n = len(s)
    for i in range((n + 1) // 2):
        if s[i] == s[n - 1 - i]:
            return i
    return -1


if __name__ == "__main__":
    s = input("Enter a lowercase string: ").strip()
    print(first_matching_index(s))