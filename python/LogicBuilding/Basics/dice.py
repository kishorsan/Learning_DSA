def main():
    face = int(input("Enter the face value of the dice : "))
    print(find(face))
    pass


def find(face):
    return 7 - face

if __name__ == '__main__':
    main()