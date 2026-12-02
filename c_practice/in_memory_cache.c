#include <stdio.h>
#include <errno.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>


#define CACHE_SIZE 100

//create the structuer of the cache entry
//key, value

typedef struct CacheEntry
{
	char *key;
	char *value;
	struct CacheEntry *next;
}CacheEntry;

typedef struct Cache
{
	CacheEntry *entries[CACHE_SIZE];
	int size;
}Cache;

Cache *createCache()
{
	//allocate memory in the heep
	Cache *cache = malloc(sizeof(Cache));

	//initialize the value of the buckets/array to zero
	//memset(dest, val, size)
	memset(cache->entries, 0, sizeof(cache->entries));
	
	cache->size = 0;

	return cache;
}

bool isFull(Cache *cache)
{
	return cache->size >= CACHE_SIZE;
}

void insert(Cache *cache, const char *key, const char *value)
{
	//check if the cache is full or empty
	if(cache ==)
	{
	}
}



int main()
{
	//initialize the cache to see if it works
	Cache *c = createCache();


	if(c == NULL)
	{
		perror("mo cache");
	}


	puts("Cache created sucessfully!");

	free(c); //free the meomory

	return 0;
}
