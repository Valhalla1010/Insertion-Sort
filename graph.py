import matplotlib.pyplot as plt


with open('cmake-build-debug/data.txt', 'r') as file:
    lines = file.readlines()
    x = [int(line.split(',')[0]) for line in lines[1:]]
    y = [float(line.split(',')[1]) for line in lines[1:]]

    # rita graph
    plt.plot(x,y, color='blue')
    plt.xlabel(' stolek (n) ')
    plt.ylabel(' Tid (ms) ')
    plt.title(' Insertion_Sort ')
    plt.show()
