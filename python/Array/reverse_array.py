# Basic - O(n) approach
def reverseArr_01(arr):
    n = len(arr)

    # temp arr to store original arrray to temp in reverse order
    temp = [0] * n

    # Copy elements from original array to temp n reveres order
    for i in range(n):
        temp[i] = arr[n-i-1]
    
    # Copy elem back to original array
    for i in range(n):
        arr[i] = temp[i]

    return arr


# Two pointer approach
def reverseArr_02(arr):
    left = 0
    right = len(arr) - 1

    while(left < right):
        # temp = arr[left]
        # arr[left] = arr[right]
        # arr[right] = temp

        arr[left], arr[right] = arr[right], arr[left]

        left += 1
        right -= 1


    return arr

# Recursion method
def reverseArr_03(arr):
    pass

# Display Array
def display_arr(arr):
    # for i in range(len(arr)):
    #     print(arr[i], end=", ")
    
    # A more pythonic way to display with comma, avoiding trailing commas
    print(", ".join(map(str, arr)))

if __name__ == "__main__":
    arr_og = [1,4,3,2,6,5]

    print("Before reversing: ", end="")
    display_arr(arr_og)
    # --- arr_01_reversed ---
    arr_01_reversed = list(arr_og)  # copy orignial arr
    arr1 = reverseArr_01(arr_01_reversed) # reverse


    # --- arr_02_reversed ---
    arr_02_reversed = list(arr_og)  # copy orignial arr
    arr2 = reverseArr_02(arr_02_reversed) # reverse



    print("-" * 20)
    print("Array after reverseArr_01: ", end="")
    display_arr(arr1)
    print("-" * 20)
    print("Array after reverseArr_02: ", end="")
    display_arr(arr2)
    print("")
    
