a = "М3О-304БВ-26"   # кириллические М и О
b = "M3O-304БВ-26"   # латинские M и O

print("equal:", a == b)

for i in range(3):
    print(a[i], hex(ord(a[i])), "|", b[i], hex(ord(b[i])))