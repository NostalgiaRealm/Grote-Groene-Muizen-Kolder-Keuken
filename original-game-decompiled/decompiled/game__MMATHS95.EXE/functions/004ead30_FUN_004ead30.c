
/* ==== FUN_004ead30 @ 004ead30 ==== 
 * signature: int __stdcall FUN_004ead30(undefined4 * param_1)
 * body: 004ead30-004ead4b
 */

int FUN_004ead30(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)*(short *)(iVar1 + 0x22);
}


