def main():
    amount = 50
    print("Amount Due:", amount)
    while(amount > 0):
        coin = int(input("Insert coin : ").strip())
        if 5 == coin or 10 == coin or 25 == coin:
            amount -= coin
        if amount == 0:
            break
        print("Amount Due :", amount)


if __name__ == "__main__":
    main()
    print("Change owed : 0")