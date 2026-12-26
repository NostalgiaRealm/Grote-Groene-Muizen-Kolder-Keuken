
/* ==== FUN_00495500 @ 00495500 ==== 
 * signature: int __stdcall FUN_00495500(void)
 * body: 00495500-0049552a
 */

int FUN_00495500(void)

{
  int iVar1;
  
  iVar1 = *DAT_00514354;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(ushort *)(**(int **)(iVar1 + 0x82) + 0x16) & 1) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return iVar1;
}


