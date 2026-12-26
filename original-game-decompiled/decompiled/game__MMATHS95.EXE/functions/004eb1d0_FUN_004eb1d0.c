
/* ==== FUN_004eb1d0 @ 004eb1d0 ==== 
 * signature: int __stdcall FUN_004eb1d0(undefined4 * param_1)
 * body: 004eb1d0-004eb1eb
 */

int FUN_004eb1d0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)*(short *)(iVar1 + 0x24);
}


