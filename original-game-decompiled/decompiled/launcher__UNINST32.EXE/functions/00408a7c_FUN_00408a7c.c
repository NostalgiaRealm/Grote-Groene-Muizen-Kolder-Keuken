
/* ==== FUN_00408a7c @ 00408a7c ==== 
 * signature: undefined __cdecl FUN_00408a7c(int param_1)
 * body: 00408a7c-00408a92
 */

void __cdecl FUN_00408a7c(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x104) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
  }
  return;
}


