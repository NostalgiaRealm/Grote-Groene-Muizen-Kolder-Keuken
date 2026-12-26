
/* ==== FUN_004daf50 @ 004daf50 ==== 
 * signature: undefined __stdcall FUN_004daf50(int * param_1, int param_2)
 * body: 004daf50-004dafbe
 */

void FUN_004daf50(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  iVar2 = *DAT_0051086c + -0x10 + DAT_00510874;
  piVar3 = (int *)(param_2 + 4);
  local_8 = *(int *)(iVar2 + 8);
  local_4 = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = FUN_004da930(param_1,&local_8,piVar3);
  if ((char)uVar1 == '\0') {
    *piVar3 = -1;
  }
  *piVar3 = *piVar3 + 1;
  return;
}


