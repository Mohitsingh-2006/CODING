# n = int(input("Enter number :"))
# a = 0
# for i in range(2,n):
#     if(n%i==0):
#         a=1
# if(a==0):
#    print("Prime")
# else:
#     print("composite")



# n = int(input("Enter number :"))
# for i in range(1,n+1):
#         if(i==1 or i==n):
#             print("* "*n)
#         else:
#             print("*",end="")
#             print("  "*(n-2),end=" ")
#             print("*") 



# def rem(l,word):
#     l.remove(word)
#     return l
# l = ["Mohit","Golu","hi","Ruby"]   
# print(rem(l,"Mohit"))



# f = open("poem.txt",)
# # f.write("hi golu what are you doing now")
# data = f.read()
# if ("tiwnkle" in data ):
#     print("tiwnkle is present in text")
# else:
#     print("tiwnkle is not present in text")
# f.close()



# for i in range(2,21):
#     f = open(f"{i}.txt","+w")
#     for j in range(1,11):
#         f.write(f"{i}X{j}={i*j}\n")
#     f.close()



# f = open("poem.txt")
# # f.write("hi golu what are you doing now")
# data = f.read()
# f.close()

# datanew = data.replace("Donkey","######")

# f = open("poem.txt","+w")
# f.write(datanew)
# f.close()



# class Programmer:
#     Company = "NVIDIA"
#     def __init__(self,name,salary,degree):
#         self.name = name
#         self.salary = salary
#         self.degree = degree

# a = Programmer("mohit",12345678,"B.tech")
# print(a.name,a.salary,a.degree)


# import math
# class calculator:
#     def __init__(self,number):
#         self.square = number**2
#         self.root = math.sqrt(number)
#         self.cube = number*number*number


# a = int(input("Enter a number :"))
# b = input("What do you want to calculate :")

# P = calculator(a)
# if(b=="square"):
#     print("The square of number is :",P.square)
# elif(b=="cube"):
#     print("The cube of number is :",P.cube)
# elif(b=="root"):
#     print("The root of number is :",P.root)
# else:
#     print("Give correct input")



