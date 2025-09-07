def make_accumulator():
    total = 0
    def add(x):
        nonlocal total    # bind to the outer 'total'
        total += x
        return total
    return add

acc = make_accumulator()
print(acc(5))   # 5
print(acc(3))   # 8
