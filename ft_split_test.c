#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Helper to print the split result
static void print_split(char **arr)
{
    if (!arr)
    {
        printf("  ❌ Returned NULL\n");
        return;
    }

    for (int i = 0; arr[i]; i++)
        printf("  [%d]: \"%s\"\n", i, arr[i]);
}

// Helper to free the split array
static void free_split(char **arr)
{
    if (!arr) return;
    for (int i = 0; arr[i]; i++)
        free(arr[i]);
    free(arr);
}

// Test helper for a single case
static void test_split_case(const char *s, char c, const char *desc)
{
    printf("Test: %s\n", desc);
    printf("  s     : \"%s\"\n", s);
    printf("  delim : '%c'\n", c);

    char **mine = ft_split(s, c);
    print_split(mine);
    free_split(mine);

    printf("----\n");
}

int main(void)
{
    // 1. Normal case
    test_split_case("Hello World Test", ' ', "Normal split");

    // 2. Consecutive delimiters
    test_split_case("Hello  World   Test", ' ', "Consecutive delimiters");

    // 3. Leading delimiters
    test_split_case("  Leading delimiters", ' ', "Leading delimiters");

    // 4. Trailing delimiters
    test_split_case("Trailing delimiters  ", ' ', "Trailing delimiters");

    // 5. Leading + trailing delimiters
    test_split_case("  Both ends  ", ' ', "Leading and trailing delimiters");

    // 6. String only contains delimiters
    test_split_case("     ", ' ', "Only delimiters");

    // 7. Empty string
    test_split_case("", ' ', "Empty string");

    // 8. Delimiter not present in string
    test_split_case("NoDelimiterHere", ' ', "Delimiter not present");

    // 9. String with tabs/newlines as delimiters
    test_split_case("\tHello\tWorld\nTest", '\t', "Tabs as delimiter");

    // 10. Delimiter at start
    test_split_case(",StartDelimiter", ',', "Delimiter at start");

    // 11. Delimiter at end
    test_split_case("EndDelimiter,", ',', "Delimiter at end");

    // 12. Stress test: long string with many delimiters
    char long_str[1000];
    for (int i = 0; i < 999; i++)
        long_str[i] = (i % 10 == 0) ? ' ' : 'A' + (i % 26);
    long_str[999] = '\0';
    test_split_case(long_str, ' ', "Long string stress test");

    return 0;
}

///////////////////////////////////////////////////////////////////////////

/*
void	*free_string_array(char **array);

int main ()
{
	char *str;
	char **array;
	int index;
	//////////////////////////////////////////////////
	str = "yescyescyesc";
	array = ft_split(str, 'c');
	index = 0;
	while (array[index])
	{
		printf("str[%i]:%s:end\n", index, array[index]);
		index++;
	}
	free_string_array(array);
	///////////////////////////////////////////////
	
	str = "ccc";
	array = ft_split(str, 'c');
	index = 0;
	while (array[index])
	{
		printf("str[%i]:%s:end\n", index, array[index]);
		index++;
	}
	free_string_array(array);
	//////////////////////////////////////////////
	
	str = "cyescyesc";
	array = ft_split(str, 'c');
	index = 0;
	while (array[index])
	{
		printf("str[%i]:%s:end\n", index, array[index]);
		index++;
	}
	free_string_array(array);
	/////////////////////////////////////////////
	
	str = "1c2c3c4c5c6c7c8";
	array = ft_split(str, 'c');
	index = 0;
	while (array[index])
	{
		printf("str[%i]:%s:end\n", index, array[index]);
		index++;
	}
	free_string_array(array);
}
*/
