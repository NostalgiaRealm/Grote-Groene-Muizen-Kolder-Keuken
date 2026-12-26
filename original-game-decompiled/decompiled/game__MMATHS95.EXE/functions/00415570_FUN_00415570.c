
/* ==== FUN_00415570 @ 00415570 ==== 
 * signature: undefined4 __stdcall FUN_00415570(int * param_1, int * param_2)
 * body: 00415570-004155db
 */

undefined4 FUN_00415570(int *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 4) {
    iVar1 = param_1[1];
    *param_2 = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  if (iVar1 == 9) {
    lVar2 = __ftol();
    *param_2 = (int)lVar2;
    return CONCAT31((int3)((ulonglong)lVar2 >> 8),1);
  }
  if (iVar1 == 2) {
    *param_2 = 0;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  if (iVar1 == 6) {
    param_1 = (int *)(**(code **)(**(int **)param_1[1] + 0x14))((undefined4 *)param_1[1],param_2);
    if ((char)param_1 != '\0') {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}


