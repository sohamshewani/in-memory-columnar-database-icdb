```c
#ifndef ICDB_CORE_H
#define ICDB_CORE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Dictionary Manager API
void dictionary_manager_init();
typedef struct {
	int id;
} DictEntry;
typedef DictEntry* (*DictMapFunc)(const char* key);
DictEntry* dict_get_entry(const char* key, DictMapFunc map_func);
void dict_free_entries(void);

// Column Store API
typedef void* ColumnStore;
typedef int (*ColumnStoreOpenFunc)(const char* filename);
typedef int (*ColumnStoreCloseFunc)(ColumnStore store);
typedef int (*ColumnStoreWriteFunc)(ColumnStore store, const char* data);
typedef int (*ColumnStoreReadFunc)(ColumnStore store, void* buffer);
ColumnStore column_store_open(const char* filename);
void column_store_close(ColumnStore store);

// Vector Scanner API
void vector_scanner_init();
typedef void* Scanner;
typedef int (*ScannerOpenFunc)(ColumnStore store);
typedef int (*ScannerCloseFunc)(Scanner scanner);
typedef int64_t (*ScannerNextFunc)(Scanner scanner, char** values);
Scanner scanner_open(ColumnStore store);
void scanner_close(Scanner scanner);

// Error Handling API
typedef enum {
	ERROR_OK,
	ERROR_FILE_OPEN,
	ERROR_WRITE_FAILED,
	ERROR_READ_FAILED
} ErrorCode;
typedef void* ErrorHandler;
typedef int (*ErrorHandlerInitFunc)(void);
typedef void (*ErrorHandleFunc)(ErrorHandler handler, ErrorCode error_code);
typedef int6pm (*ErrorHandlerCleanUpFunc)(ErrorHandler handler);
ErrorHandler error_handler_init();
void error_handle(ErrorHandler handler, ErrorCode error_code);
int error_handler_cleanup(ErrorHandler handler);

#endif // ICDB_CORE_H