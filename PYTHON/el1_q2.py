# q2_first_five_lines.py
def read_first_five_lines(path):
    try:
        with open(path, "r", encoding="utf-8") as f:
            lines = []
            for _ in range(5):
                line = f.readline()
                if line == "":  # EOF
                    break
                lines.append(line.rstrip("\n"))
            if not lines:
                print("File is empty.")
            else:
                print("First lines:")
                for i, line in enumerate(lines, start=1):
                    print(f"{i}: {line}")
    except FileNotFoundError:
        print(f"File not found: {path}")

# Example usage:
# read_first_five_lines("somefile.txt")
