shuf -i 0-9999 -n 500 > args.txt ; ./push_swap --bench --simple $(cat args.txt) 2> bench.txt | ./checker_linux $(cat args.txt)

# overflow detection possible bug
----
in validation2.c, parse_token() function there is a bug in overflow detection.
1. It doesn't handle overflow of the negative numbers, also the condition might pass wrongly when the first char at temp[split_count] < '2', but the number has 11 digits for example which overflows, and so on.