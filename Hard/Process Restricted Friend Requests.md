
# 2076. Process Restricted Friend Requests

## Approach
Use Disjoint Set Union (DSU) or Union Find.

1. Initially, every person belongs to a separate group.
2. Find the parent of both people in each request.
3. If both have the same parent, the request is successful.
4. Check all restrictions before merging.
5. If merging violates any restriction, reject the request.
6. Otherwise, merge both groups.
7. Store the result in a boolean array.

## Example
Input:
n = 3
restrictions = [[0,1]]
requests = [[0,2],[2,1]]

Output:
[true,false]

## Complexity Analysis
Let R = number of restrictions.
Let Q = number of requests.

Time Complexity: O(Q * R * α(n))
Space Complexity: O(n)

## Algorithm
Disjoint Set Union (DSU)
Union Find
