s1 = {1,2,3,4,5,"Mohit"}
s = set() # empty set
s.add(20)
s.add(20.0) # 20.0 = 20
s.add("20") # "20" = '20'
s.add('20')
print(s)

s2 = {} # empty dictonary
lang = input("Enter the lang :")
name = input("Enter your name :")
s2.update({name:lang})


lang = input("Enter the lang :")
name = input("Enter your name :")
s2.update({name:lang})

lang = input("Enter the lang :")
name = input("Enter your name :")
s2.update({name:lang})

print(s2)