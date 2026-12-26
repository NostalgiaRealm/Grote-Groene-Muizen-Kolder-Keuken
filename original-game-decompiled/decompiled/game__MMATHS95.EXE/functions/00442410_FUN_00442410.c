
/* ==== FUN_00442410 @ 00442410 ==== 
 * signature: undefined __stdcall FUN_00442410(undefined4 param_1)
 * body: 00442410-00442426
 */

void FUN_00442410(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xfeef;
  }
  return;
}


