def generate_art(size):
    art_pieces = []

    # 1. Horizontal line
    art_pieces.append(("Horizontal Line", ["#" * size]))

    # 2. Vertical line
    art_pieces.append(("Vertical Line", ["#" for _ in range(size)]))

    # 3. Box
    box = ["#" * size]
    for _ in range(size - 2):
        box.append("#" + " " * (size - 2) + "#")
    box.append("#" * size)
    art_pieces.append(("Box", box))

    # 4. Right Triangle (90 degree at bottom-left, grows from top)
    triangle = ["#" * i for i in range(1, size + 1)]
    art_pieces.append(("Right Triangle", triangle))

    # 5. Diagonal line (top-left to bottom-right)
    diagonal = [" " * i + "#" for i in range(size)]
    art_pieces.append(("Diagonal Line (Top-Left to Bottom-Right)", diagonal))

    # 6. Upside-down right triangle (90 degree in upper-left)
    upside_down = ["#" * i for i in range(size, 0, -1)]
    art_pieces.append(("Upside-Down Right Triangle (90 deg Upper-Left)", upside_down))

    # 7. Reversed right triangle (90 degree in bottom-left)
    reversed_tri = [" " * (size - i) + "#" * i for i in range(1, size + 1)]
    art_pieces.append(("Reversed Right Triangle (90 deg Bottom-Left)", reversed_tri))

    # 8. Pyramid (size = height)
    pyramid = [" " * (size - i) + "#" * (2 * i - 1) for i in range(1, size + 1)]
    art_pieces.append(("Pyramid", pyramid))

    return art_pieces


def display_art(size):
    art_pieces = generate_art(size)
    separator = "=" * 50

    for title, lines in art_pieces:
        print(separator)
        print(f"  {title}")
        print(separator)
        for line in lines:
            print(line)
        print()


if __name__ == "__main__":
    size = int(input("Enter size: "))
    display_art(size)
