"""while True :
    question = (input("What is the Answer to the Great Question of Life, the Universe, and Everything? "))
    if question == "42" or question == "forty-two" or question == "forty two":
        print("Yes")
        break
    print("No")"""

"""answer = input("Greeting : ")
if answer.startswith("Hello"):
    print("$0")
elif answer.startswith("H"):
    print("$20")
else :
    print("$100")
"""

"""answer = input("File name: ")
if answer.endswith(".jpg") :
	print("image/jpg")
elif answer.endswith(".jpg"):
	print("image/jpg")
elif answer.endswith(".jpeg"):
	print("image/jpeg")
elif answer.endswith(".png"):
	print("image/png")
elif answer.endswith(".pdf"):
	print("application/pdf")
elif answer.endswith(".txt"):
	print("application/txt")
elif answer.endswith(".zip"):
    print("application/zip")
elif answer.endswith(".gif"):
	print("image/gif")
else :
	print("application/octet-stream")"""

"""
x, y, z = input("Expression : ").split(" ")
x = float(x)
z = float(z)

match y:
    case '+':
        print(x + z)
    case '-':
        print(x - z)
    case '*':
        print(x * z)
    case '/': 
            print(x / z)
"""

def main():
    time = input("What time is it? ")
    print(convert(time))


def convert(time):
    hour, minute = time.split(":")
    total = float(hour) + float(minute)/60
    if 7 <= total <= 8:
        return "breakfast time"
    elif 12 <= total <= 13:
        return ("lunch time")
    elif 18 <= total <= 19:
        return ("dinner time")
    else : 
        return 


if __name__ == "__main__":
    main()

