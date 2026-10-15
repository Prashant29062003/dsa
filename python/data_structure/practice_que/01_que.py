# 1. Sum of array — return sum (use sum() and manual loop).
def sum_of_arr(arr):
    # sum(arr)
    sum = 0
    for i in range(len(arr)+1):
        sum += i
    return sum
print(sum_of_arr([1,2,3,4]))

# 2.Count elements greater than X — loop & counter.
x = 7
count = 0
lst = [11,12,13,1,91,0,3,2]
for i in lst:
    if i > x:
        count += 1
print(count)

from collections import Counter
count2 = Counter(lst)

# 3. Find missing number (1..N)
lst2 = [1,2,3,5,6,7]
def missing_num(arr):
    n = len(arr)+1
    return ((n*(n+1))//2) - sum(arr)
print(missing_num(lst2))

def missing_num_xor(arr):
    n = len(arr)
    result = n 
    for i in range(n):
        result ^= i ^ arr[i]
    return result
print(missing_num_xor(lst2))

# 4. Two Sum (hashmap)
def two_sum(nums, target):
    mp = {}
    for i, val in enumerate(nums):
        complement = target - val
        if complement in mp:
            return [mp[complement], i]
print(two_sum(lst2, 11))

# Remove duplicates — preserve order
def remove_duplicate(arr):
    seen = set(); out = []
    for i in arr:
        if i not in seen:
            seen.add(i); out.append(i)
    return out
print(remove_duplicate(lst))

# Frequency Count of Characters
Input = "banana"
def freq_count(str):
    freq = {}
    for ch in str:
        freq[ch] = freq.get(ch, 0) + 1
    return freq
print(freq_count(Input))

# Rotate array by K (in-place)
def rotate_arr(arr, k):
    return arr[-k:] + arr[:-k]
print(rotate_arr(lst, 3))

# Merge two sorted arrays (two-pointer)
a1 = [1,2,3,32]; a2 = [4,5,9,11]
def merge_sorted_arr(a1, a2):
    i = j = 0
    merged = []
    while i < len(a1) and j < len(a2):
        if a1[i] <= a2[i]:
            merged.append(a1[i])
            i += 1
        else:
            merged.append(a2[j])
            j += 1
    merged.extend(a1[i:])
    merged.extend(a2[j:])
    return merged
print(merge_sorted_arr(a1, a2))

arr4 = [5, 6, 3, 5, 7, 8, 9, 1, 2]
def longest_increasing_subarray(arr):
    if not arr:
        return 
    max_len = 1
    curr_len = 1
    for i in range(1, len(arr)):
        if arr[i] > arr[i-1]:
            curr_len += 1
            max_len = max(max_len, curr_len)
        else:
            curr_len = 1
    return max_len
print(longest_increasing_subarray(arr4))
