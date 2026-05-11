# Multiple inheritence
class Employee:
    company = "Infosys"
    name = "Mohit"
    def show(self):
        print(f"The name of the employee is {self.name}")

class coder:
    language = "C++"
    def printlanguage(self):
        print(f"Coder Knows only {self.language}")
    

class programmer(Employee,coder):
    company = "infosys"

a = Employee()
b = programmer()

print(a.name,b.company)
b.show()
b.printlanguage()