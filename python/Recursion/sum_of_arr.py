def sumOfArr(arr, i = 0):
    # Base Case
    if i == len(arr):
        return 0
    
    return arr[i] + sumOfArr(arr, i + 1)

res = sumOfArr([1,2,3,4,5,6])
print(res)