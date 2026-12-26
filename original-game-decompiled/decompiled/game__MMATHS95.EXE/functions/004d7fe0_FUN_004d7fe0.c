
/* ==== FUN_004d7fe0 @ 004d7fe0 ==== 
 * signature: undefined __stdcall FUN_004d7fe0(int * param_1, char param_2, int param_3)
 * body: 004d7fe0-004d8076
 */

void FUN_004d7fe0(int *param_1,char param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  iVar2 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_8 = *(int *)(iVar2 + 8);
  local_4 = *(undefined4 *)(iVar2 + 0xc);
  if (param_2 == '\0') {
    FUN_004d7b30(param_1,&local_8,(int *)(param_3 + 4));
  }
  else {
    cVar1 = FUN_004d7a50(param_1,&local_8,(int *)(param_3 + 4));
    if (cVar1 == '\0') {
      *(int *)(param_3 + 4) = -1;
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
      return;
    }
  }
  *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  return;
}


