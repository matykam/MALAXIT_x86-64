int size_of_LIST;
struct hard_obj{
	int size_memory;
	long start_memory;
	long end_memory;
	char *name;
	struct hard_obj* parrent[];
};
struct hard_obj LIST[];
