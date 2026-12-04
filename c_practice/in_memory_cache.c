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
	struct CacheEntry *prev;

	struct CacheEntry *hashNext;
}CacheEntry;

typedef struct Cache
{
	CacheEntry *entries[CACHE_SIZE];

	CacheEntry *head; //most used
	CacheEntry *tail; //least used

	int capacity;
	int size;
}Cache;

char *duplicateString(const char * str)
{
	size_t len = strlen(str)+1;
	
	char *copy = malloc(len);

	if(copy == NULL)
	{
		return NULL;
	}

	return copy;
}

unsigned int hash(const char *key)
{
	unsigned int hashValue = 5381;

	while(*key)
	{
		hashValue = ((hashValue << 5) + hashValue) + (unsigned char)*key;
		key++;
	}

	return hashValue % CACHE_SIZE;
}

Cache *createCache(int capacity)
{
	if(capacity <= 0)
	{
		return NULL;
	}

	//allocate memory in the heep
	Cache *cache = malloc(sizeof(Cache));

	if(cache == NULL)
	{
		return NULL;
	}

	//initialize the value of the buckets/array to zero
	//memset(dest, val, size)
	memset(cache->entries, 0, sizeof(cache->entries));
	

	cache->head = NULL;
	cache->tail = NULL;

	cache->capacity = capacity;
	cache->size = 0;

	return cache;
}




int main()
{
	//initialize the cache to see if it works
	Cache *c = createCache(4);


	if(c == NULL)
	{
		perror("mo cache");
	}


	puts("Cache created sucessfully!");

	free(c); //free the meomory

	return 0;
}
