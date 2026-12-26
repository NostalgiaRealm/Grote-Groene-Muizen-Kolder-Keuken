
/* ==== FUN_004d4e70 @ 004d4e70 ==== 
 * signature: undefined __stdcall FUN_004d4e70(undefined4 * param_1, int param_2, int * param_3, int * param_4, char param_5)
 * body: 004d4e70-004d4f2d
 */

void FUN_004d4e70(undefined4 *param_1,int param_2,int *param_3,int *param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  size_t _Size;
  
  iVar5 = param_2 - *param_4;
  iVar4 = *param_3 - *param_4;
  _Size = iVar4 - iVar5;
  if ((uint *)*param_1 == (uint *)0x0) {
    puVar1 = (undefined4 *)FUN_00410fa0((int)param_5 + _Size,1);
    *param_1 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    FID_conflict__memcpy((void *)*puVar1,(void *)(*param_4 + iVar5),_Size);
  }
  else {
    iVar2 = FUN_00410d10((uint *)*param_1);
    puVar3 = FUN_00412590((uint *)*param_1,param_5 + iVar2 + _Size);
    if (puVar3 == (uint *)0x0) {
      return;
    }
    FID_conflict__memcpy((void *)(*(int *)*param_1 + iVar2),(void *)(*param_4 + iVar5),_Size);
    _Size = _Size + iVar2;
  }
  *param_3 = *param_4 + iVar4;
  if (param_5 != '\0') {
    *(undefined1 *)(*(int *)*param_1 + _Size) = 0;
  }
  return;
}


