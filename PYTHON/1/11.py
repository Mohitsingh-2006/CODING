class Student:
    language = "HINDI"
    Country = "India"
    income = "0"
        
    def getinfo(self):
        print(f"My name is {self.name} and my net income is {self.income}")
    
    def __init__(self,language,income):# Always called function ,whenever a student is made
        self.language = language
        self.income = income
        print("HI! how are you")

    @staticmethod # No self is required in this case
    def greet(): 
        print("Good morning")

Mohit = Student("Hindi",188932)
Mohit.name = "Mohit"
Mohit.language = "C++" # instant attribute dominate over class attribute
print(Mohit.language,Mohit.name,Mohit.income,Mohit.Country)

Mohit.getinfo()
Mohit.greet()