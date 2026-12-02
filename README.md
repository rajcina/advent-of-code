# My solutions for advent of code

My solutions for the 12 days of [advent of code](adventofcode.com), i might not complete all of the days. (i hope i do though)

## Day one

The task was to find the three most frequently occuring numbers and multiply them together. I used vectors and nested cycles

```c++
    for (int i = 0; i < ids.size(); i++) {
        bool found = false;

        for (int j = 0; j < ids_with_frequency.size(); j++) {
            if (ids[i] == ids_with_frequency[j]) {
                freakuency[j]++;
                found = true;
                break;
            }
        }

        if (!found) {
            ids_with_frequency.push_back(ids[i]);
            freakuency.push_back(1);
        }
    }
```
this was the main code to find the frequency of each number. it makes two vectors one with the numbers and one with frequency correlating to the numbers by position.

The second part was pretty easy. It was pretty much the same code, the only differance was that i had to find the numbers with the least occurances


