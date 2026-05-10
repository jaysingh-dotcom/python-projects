import random
import time
import matplotlib.pyplot as plt


def generate_random(n):
    return [random.randint(0, 9999) for _ in range(n)]


def bub_sort(a):
    n = len(a)
    for i in range(n-1):
        for j in range(n-i-1):
            if a[j] > a[j+1]:
                a[j], a[j+1] = a[j+1], a[j]


sizes = []
actual_time = []
theoretical = []

with open("bubble_time.txt", "w") as fp:

    for n in range(100, 10001, 500):

        arr = generate_random(n)

        start = time.perf_counter()
        bub_sort(arr)
        end = time.perf_counter()

        time_taken = end - start
        theoretical_time = (n * n) * 1e-8

        fp.write(f"{n} {time_taken} {theoretical_time}\n")

        sizes.append(n)
        actual_time.append(time_taken)
        theoretical.append(theoretical_time)


plt.figure(figsize=(10,6))

plt.plot(sizes, actual_time, marker='o', label='Actual Time')
plt.plot(sizes, theoretical, linewidth=2, label='Theoretical Time')

plt.title("Bubble Sort Time Complexity")
plt.xlabel("Input Size (n)")
plt.ylabel("Time")

plt.grid(True)
plt.legend()

plt.savefig("bs.png")
plt.show()