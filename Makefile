all: icdb

icdb: src/column_store.o src/dictionary_manager.o src/vector_scanner.o src/error_handling.o 
	gcc -o icdb src/main.c src/column_store.o src/dictionary_manager.o src/vector_scanner.o src/error_handling.o

clean:
	rm -f *.o icdb
