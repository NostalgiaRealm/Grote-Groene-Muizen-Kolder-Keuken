
/* ==== FUN_004b9510 @ 004b9510 ==== 
 * signature: undefined4 __stdcall FUN_004b9510(HGLOBAL param_1, int * param_2)
 * body: 004b9510-004b95bd
 */

undefined4 FUN_004b9510(HGLOBAL param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *local_18;
  uint local_14;
  short local_10 [8];
  
  uVar3 = 0;
  local_18 = (undefined4 *)0x0;
  if (param_1 != (HGLOBAL)0x0) {
    local_18 = GlobalLock(param_1);
    sVar1 = FUN_004aec10((int *)&local_18,local_10,(int *)&local_14);
    if (sVar1 == 0) {
      *param_2 = 0;
      uVar2 = FUN_004aed50((int)local_10,local_14,param_2);
      if (((short)uVar2 == 0) && ((int *)*param_2 != (int *)0x0)) {
        FUN_00414aa0(local_18,(undefined4 *)(*(int *)*param_2 + 0x4e),local_14);
      }
      else {
        uVar3 = 0x80040002;
        if ((uint *)*param_2 != (uint *)0x0) {
          FUN_0040b0f0((uint *)*param_2);
        }
      }
    }
    else {
      uVar3 = 0x80040bbe;
    }
    GlobalUnlock(param_1);
    return uVar3;
  }
  return 0x80040bbe;
}


