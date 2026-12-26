
/* ==== FUN_004a5ef0 @ 004a5ef0 ==== 
 * signature: int __stdcall FUN_004a5ef0(undefined4 param_1)
 * body: 004a5ef0-004a5f09
 */

int FUN_004a5ef0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 != 0) {
    return (int)*(short *)(iVar1 + 0x22);
  }
  return 0;
}


