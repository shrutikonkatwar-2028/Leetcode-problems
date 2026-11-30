
# 1357. Apply Discount Every n Orders

## Approach
Hash Map + Class Design

1. Store product IDs and their prices in an unordered_map.
2. Maintain a customer counter.
3. Calculate the bill by multiplying product price with quantity.
4. Every nth customer gets a discount.
5. Apply the discount using:
   Final Bill = Bill * (100 - discount) / 100.

## Complexity Analysis

- Time Complexity:
  - Constructor: O(P)
  - getBill(): O(M)
  
- Space Complexity: O(P)

Where:
P = Number of products
M = Number of purchased products

## Language
C++17
