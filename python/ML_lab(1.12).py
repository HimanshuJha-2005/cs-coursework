from statistics import mean, median, mode

data = [20, 10, 50, 10, 21, 90]

average = mean(data)
print(f"Mean: {average}")

middle_value = median(data)
print(f"Median: {middle_value}")

most_frequent = mode(data)
print(f"Mode: {most_frequent}")
