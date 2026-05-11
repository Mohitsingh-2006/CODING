# class Empolyee:
#     def __init__(self):
#         print("Consturctor of emplyee")
#     a = 1

# class Programmer(Empolyee):
#     def __init__(self):
#         print("Constructor of programmer")
#     b=2

# class Manager(Programmer):
#     def __init__(self):
#         super().__init__()
#         print("Constructor of manager")
#     c = 3 

# p = Manager()
# print(p.a,p.b,p.c)




# class Employee:
#     a = 1

#     @classmethod
#     def show(self):
#         print(f"The class attribute of a is {self.a}")
    
#     @property
#     def name(self):
#         return f"{self.fname} {self.lname}"
    
#     @name.setter
#     def name (self,value):
#         self.fname = value.split(" ")[0]
#         self.lname = value.split(" ")[1]

# e = Employee()
# e.a = 54
# e.name = "La ferrai"
# print(e.fname , e.lname)
# e.show()




class Number:
    def __init__(self,n):
        self.n = n
    
    def __add__(self,num):
        return self.n + num.n

n = Number(1)
m = Number(2)
print(n+m) 