x = -1
y = -1
board = []
for i in range(5):
    row = input().split()
    board.append(row)
    if(row.count('1') == 1):
        x = int(i)
        y = row.index('1')
distance = abs(x - 2) + abs(y - 2)
print(distance)