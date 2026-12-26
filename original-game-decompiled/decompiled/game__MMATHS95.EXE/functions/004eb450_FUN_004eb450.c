
/* ==== FUN_004eb450 @ 004eb450 ==== 
 * signature: int __stdcall FUN_004eb450(undefined4 * param_1)
 * body: 004eb450-004eb478
 */

int FUN_004eb450(undefined4 *param_1)

{
  int iVar1;
  
  FUN_004a0820(*param_1);
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_004a1580(iVar1);
  return iVar1;
}


