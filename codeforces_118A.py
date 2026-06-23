import time 
start_time = time.time()

vowels = ['a','o','u','i','e','y']

word = 'aBAcAba'
word = word.lower()
chars = []

for char in word :
    if char in vowels :
        continue
    else :
        chars.append('.' + char)

result = "".join(chars)
print(result)



end_time = time.time()

execution_time = end_time - start_time

print(f"Time: {execution_time:.6f}")