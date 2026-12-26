
/* ==== FUN_0043fe80 @ 0043fe80 ==== 
 * signature: undefined __stdcall FUN_0043fe80(undefined4 param_1)
 * body: 0043fe80-0043fe96
 */

void FUN_0043fe80(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) | 0x110;
  }
  return;
}


