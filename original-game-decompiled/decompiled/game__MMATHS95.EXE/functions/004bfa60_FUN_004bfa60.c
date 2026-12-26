
/* ==== FUN_004bfa60 @ 004bfa60 ==== 
 * signature: undefined4 __stdcall FUN_004bfa60(int * param_1, LONG * param_2)
 * body: 004bfa60-004bfb07
 */

undefined4 FUN_004bfa60(int *param_1,LONG *param_2)

{
  LONG LVar1;
  int iVar2;
  undefined1 local_18 [4];
  LONG local_14;
  LONG local_10;
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    FUN_004bfed0((HWND)param_1[2],param_2);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0x800407d4;
    }
    GetObjectA((HANDLE)param_1[2],0x18,local_18);
    *param_2 = 0;
    param_2[2] = local_10;
    param_2[3] = local_14;
    param_2[1] = 0;
    return 0;
  }
  LVar1 = *(LONG *)(param_1[2] + 8);
  iVar2 = *(int *)(param_1[2] + 4);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  *param_2 = 0;
  param_2[2] = LVar1;
  param_2[1] = 0;
  param_2[3] = iVar2;
  return 0;
}


