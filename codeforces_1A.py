n = int(input("Enter n : "))
m = int(input("Enter m : "))
a = int(input("Enter a : "))

xn = n // a
if n%a != 0 : xn += 1 

xm = m // a
if m % a != 0 : xm +=1 
print(xn * xm)