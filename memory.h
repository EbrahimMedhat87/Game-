int allocate_frame(struct FrameInfo **ptr_frame_info);
void free_frame(struct FrameInfo *ptr_frame_info);
int	map_frame(uint32 *ptr_page_directory, struct FrameInfo *ptr_frame_info, uint32 virtual_address, int perm);
void unmap_frame(uint32 *pgdir, uint32 virtual_address);
int get_page_table(uint32 *ptr_page_directory, const uint32 virtual_address, uint32 **ptr_page_table);
/*2016*/ void * create_page_table(uint32 *ptr_page_directory, const uint32 virtual_address);
struct FrameInfo *get_frame_info(uint32 *ptr_page_directory, uint32 virtual_address, uint32 **ptr_page_table);
void decrement_references(struct FrameInfo* ptr_frame_info);
void initialize_frame_info(struct FrameInfo *ptr_frame_info);