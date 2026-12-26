
/* ==== FUN_0047d5d0 @ 0047d5d0 ==== 
 * signature: undefined4 __stdcall FUN_0047d5d0(DWORD param_1, int * param_2)
 * body: 0047d5d0-0047d64a
 */

undefined4 FUN_0047d5d0(DWORD param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0) {
    *param_2 = 1;
    FUN_0047d650(param_1);
    return 1;
  }
  if (iVar1 != 1) {
    if ((iVar1 == 2) && (*param_2 = 3, DAT_0050e8a8 != (code *)0x0)) {
      iVar1 = (*DAT_0050e8a8)(param_1);
      if ((int)param_1 <= iVar1) {
        FUN_0047d650(param_1);
        return 1;
      }
    }
    return 0;
  }
  *param_2 = 2;
  GlobalCompact(param_1);
  return 1;
}


