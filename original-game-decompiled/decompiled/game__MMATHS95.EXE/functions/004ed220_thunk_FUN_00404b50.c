
/* ==== thunk_FUN_00404b50 @ 004ed220 ==== 
 * signature: int __stdcall thunk_FUN_00404b50(void)
 * body: 004ed220-004ed224
 * thunk to: FUN_00404b50
 */

int thunk_FUN_00404b50(void)

{
  int iVar1;
  
  if (DAT_0050f474 != 0) {
    return DAT_0050f474;
  }
  iVar1 = *DAT_00514354;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(char *)(iVar1 + 0x6e) != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return iVar1;
}


