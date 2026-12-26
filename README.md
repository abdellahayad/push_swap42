# push_swap

Sorts a list of integers using two stacks and a limited set of operations, with as few moves as possible. Built in C as part of the 42 curriculum at 1337.

![push_swap sorting 100 numbers](docs/demo.gif)

*Visualisation of the moves push_swap prints for 100 random numbers (570 moves here)*

## Approach

- **Up to 3 numbers:** a few direct comparisons
- **4 to 5 numbers:** push the smallest values to stack B, sort the remaining three, then push back
- **More than 5 numbers:** give each value its rank, push to stack B in ranges, then bring the values back to stack A in order

## Build

```sh
make          # builds push_swap
make bonus    # builds checker
```

## Usage

`push_swap` prints the operations. `checker` reads them and prints `OK` if they sort the list.

```sh
./push_swap 3 2 5 1 4
ARG="3 2 5 1 4"; ./push_swap $ARG | ./checker $ARG
```

Invalid input, such as duplicates or non-numeric values, prints `Error`.

## Operations

| Operation | Effect |
| --- | --- |
| `sa` `sb` `ss` | Swap the first two elements |
| `pa` `pb` | Push the top element to the other stack |
| `ra` `rb` `rr` | Rotate up |
| `rra` `rrb` `rrr` | Rotate down |
