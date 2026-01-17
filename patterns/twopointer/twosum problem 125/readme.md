Two Sum can be solved optimally using a hash map by storing previously seen values with their indices and checking for the required complement in constant time.

Alternatively, two pointers can be used by first sorting value–index pairs to preserve original indices, though this approach is slower due to sorting.
Key Points

Two pointers work only on sorted data

Indices preserved using pairs

Not optimal, but good for understanding two pointers

🔁 COMPARISON (VERY IMPORTANT)
Feature	             Hash Map	    Sort + Two Pointer
Time	                 O(n)	        O(n log n)
Space	                 O(n)	        O(n)
Sorting needed	          ❌	            ✅
Indices preserved	      ✅	            ✅
Interview preference	⭐⭐⭐⭐	    ⭐⭐