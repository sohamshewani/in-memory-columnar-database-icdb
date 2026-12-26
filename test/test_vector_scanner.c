```c
#include "core.h"
#include <stdio.h>

void test_vector_scanner() {
	ColumnStore store = column_store_open("data.csv");
	Scanner scanner = scanner_open(store);

	// Add tests to verify Vector Scanner functionality
	scanner_close(scanner);
column_store_close(store);
}
```
