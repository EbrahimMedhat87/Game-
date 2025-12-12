void * create_page_table(uint32 *ptr_directory, const uint32 virtual_address)
{
#if USE_KHEAP
	// Write your code here, remove the panic and write your code
	//panic("create_page_table() is not implemented yet...!!");

	//Use kmalloc() to create a new page TABLE for the given virtual address,
	//link it to the given directory and return the address of the created table
	//REMEMBER TO:
	//	a.	clear all entries (as it may contain garbage data)
	//	b.	clear the TLB cache (using "tlbflush()")

	//change this "return" according to your answer

	uint32 * ptr_page_table = kmalloc(PAGE_SIZE);
	//cprintf("new table is created==================\n");
	if(ptr_page_table == NULL)
	{
		panic("NOT ENOUGH KERNEL HEAP SPACE");
	}
	//cprintf("Table is created for va %x\n", virtual_address);
	ptr_directory[PDX(virtual_address)] = CONSTRUCT_ENTRY(
			kheap_physical_address((unsigned int)ptr_page_table)
			, PERM_PRESENT | PERM_USER | PERM_WRITEABLE);

	//================
	memset(ptr_page_table , 0, PAGE_SIZE);
	tlbflush();

#else
	uint32 * ptr_page_table ;
	__static_cpt(ptr_directory, virtual_address, &ptr_page_table) ;
#endif

	//cprintf("KERNEL: NEW TABLE for va %x \n", virtual_address);

	return ptr_page_table -1;
}