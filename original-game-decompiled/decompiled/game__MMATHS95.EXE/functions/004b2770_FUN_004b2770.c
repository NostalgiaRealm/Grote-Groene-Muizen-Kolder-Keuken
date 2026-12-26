
/* ==== FUN_004b2770 @ 004b2770 ==== 
 * signature: int __stdcall FUN_004b2770(int param_1, int param_2)
 * body: 004b2770-004b27bb
 */

int FUN_004b2770(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004f4c96();
  if (iVar1 == 0) {
    return 0x10000;
  }
  iVar2 = FUN_004b2650(param_1);
  if (iVar2 != 0) {
    iVar1 = FUN_00493a70(iVar1,param_2);
    iVar1 = FUN_00493a70(iVar2,iVar1);
    return iVar1;
  }
  return 0x10000;
}


