# filename: read_ints.py

# q1_read_ints.py
def process_file_lines_to_int(input_path):
    with open(input_path, "r", encoding="utf-8") as f:
        for lineno, raw in enumerate(f, start=1):
            s = raw.strip()
            try:
                n = int(s)
                print(f"[{lineno}] Converted: {n}")
            except ValueError:
                print(f"[{lineno}] Skipping invalid integer: {s}")
                continue

# Example usage:
# process_file_lines_to_int("numbers.txt")
