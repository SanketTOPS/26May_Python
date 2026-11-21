s1=int(input("Enter Subject1:"))
s2=int(input("Enter Subject1:"))
s3=int(input("Enter Subject1:"))
s4=int(input("Enter Subject1:"))

total=s1+s2+s3+s4
pr=total/4

print("Total:",total)
print("PR:",pr)

if s1>=40 and s2>=40 and s3>=40 and s4>=40: #root

    if pr>=70:
        print("Result:A+")
    elif pr>=60:
        print("Result:A")
    elif pr>=50:
        print("Result:B")
    elif pr>=40:
        print("Result:C")
else:
    print("Result:FAIL")

