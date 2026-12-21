class Solution(object):
    def kthCharacter(self, k, operations):
      sizes = [1]  # word starts with "a"
      length = 1

      # Step 1: Compute length of word after each operation (until we reach or pass k)
      for op in operations:
        length *= 2  # both duplicate and generate double the size
        sizes.append(length)
        if length >= k:
            break
       
      shifts = 0
      for i in range(len(sizes) - 2, -1, -1):
        prev_size = sizes[i]
        op = operations[i]

        if op == 0:
            if k > prev_size:
                k -= prev_size
        else:  # op == 1
            if k > prev_size:
                k -= prev_size
                shifts += 1

    # Final character = 'a' shifted forward by `shifts`
      return chr((ord('a') - ord('a') + shifts) % 26 + ord('a'))




        