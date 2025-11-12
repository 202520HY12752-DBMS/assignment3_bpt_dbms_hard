#ifndef __FILE_MANAGER_H__
#define __FILE_MANAGER_H__

#include <stdint.h>
#include <stdbool.h>
#ifdef _WIN32
#define bool char
#define false 0
#define true 1
#endif

#define MIN_LEAF_ORDER 3
#define MIN_INTERNAL_ORDER 3
#define MAX_LEAF_ORDER 32
#define MAX_INTERNAL_ORDER 249
#define DEFAULT_LEAF_ORDER 32
#define DEFAULT_INTERNAL_ORDER 249

#define INIT_PAGE_COUNT 4

// Type definitions
typedef uint64_t pagenum_t;

// Constants
#define PAGE_SIZE 4096
#define HEADER_PAGE_NUM 0

// Structures
typedef struct record {
	char value[120];
} record;

typedef struct page {
	// TODO: Define here
} page;

typedef struct header_page {
	// TODO: Define here
} header_page;

// Function prototypes
int open_or_create_tree(const char *file_path, int leaf_order, int internal_order);
void load_header_page(int fd, header_page* dest);
void write_header_page(int fd, const header_page* src);
void load_page(int fd, int64_t pgn, page* dest);
void write_page(int fd, const page* src);
page *alloc_page(int fd);
page *alloc_page1(int fd, header_page* header);
void free_page(int fd, int64_t pgn);

// Helper functions
void exit_with_err_msg(const char* err_msg);

#endif /* __FILE_MANAGER_H__ */
