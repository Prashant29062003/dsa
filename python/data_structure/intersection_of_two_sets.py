def intersection_two_sets(set1, set2):
    return set(set1) & set(set2)

def union_of_sets(set1, set2):
    return set(set1) | set(set2)

def diff_sets(set1, set2):
    return set(set1) - set(set2)

if __name__ == "__main__":
    set1 = [1,2,5,4]
    set2 = [1,2,9,5]
    ITS = intersection_two_sets(set1, set2)
    print(ITS)

    union = union_of_sets(set1, set2)
    print(union)
    diff = diff_sets(set2, set1)
    print(diff)
