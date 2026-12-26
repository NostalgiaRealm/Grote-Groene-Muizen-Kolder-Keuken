
/* ==== KERNEL::DEBUGBREAK @ 1010:09ec ==== 
 * signature: undefined DEBUGBREAK(void)
 * body: 1010:09ec-1010:09ef
 * thunk to: KERNEL::DEBUGBREAK
 */

/* WARNING: Control flow encountered bad instruction data */

void DEBUGBREAK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


