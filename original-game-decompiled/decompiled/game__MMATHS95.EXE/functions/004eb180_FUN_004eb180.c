
/* ==== FUN_004eb180 @ 004eb180 ==== 
 * signature: int __stdcall FUN_004eb180(undefined4 * param_1)
 * body: 004eb180-004eb19b
 */

int FUN_004eb180(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)*(char *)(iVar1 + 0x19);
}


