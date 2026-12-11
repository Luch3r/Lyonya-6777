def task_1():
    name = input()
    print("Hello,", name)

def task_2():
    x = int(input())
    if x % 2 == 0:
        print("YES")
    else:
        print("NO")

def task_3():
    n = int(input())
    for i in range(n, 0, -1):
        print(i, end=" ")

def task_4():
    arr = list(map(int, input().split()))
    print(sum(arr))

def task_5():
    arr = list(map(int, input().split()))
    min_val = arr[0]
    for x in arr:
        if x < min_val:
            min_val = x
    print(min_val)

def task_6():
    arr = list(map(int, input().split()))
    count = 0
    for x in arr:
        if x % 2 == 0:
            count += 1
    print(count)

task_1()
