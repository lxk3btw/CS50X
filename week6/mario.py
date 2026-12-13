def main():
    height = 0
    while height < 1 or height > 8:
        try:
            height = int(input("Height: "))
        except ValueError:
            pass
    row(height)

def row(h):
    for i in range(h):
        print(" " * (h - (i + 1)), end="")
        print("#" * (i + 1), end="")
        print("  ", end="")
        print("#" * (i + 1))


main()


