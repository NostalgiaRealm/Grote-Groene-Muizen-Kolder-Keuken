
/* ==== FUN_0049b450 @ 0049b450 ==== 
 * signature: undefined __stdcall FUN_0049b450(int param_1, int param_2, char param_3, int * param_4)
 * body: 0049b450-0049b530
 */

void FUN_0049b450(int param_1,int param_2,char param_3,int *param_4)

{
  byte bVar1;
  undefined3 extraout_var;
  int iVar3;
  short local_8;
  short local_6;
  undefined *local_4;
  uint uVar2;
  
  if (param_3 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
  }
  *param_4 = param_2;
  if (iVar3 != 0) {
    FUN_00401700(&local_4);
    FUN_00401750(DAT_00512ac6);
    FUN_00404cd0(&local_8);
    FUN_00401750(local_4);
    param_4[3] = (int)local_6;
    param_4[2] = (int)local_8;
    param_4[4] = (uint)(*(int *)(iVar3 + 6) * 1000) / 0x3c;
    FUN_004b8720((int)*(short *)(iVar3 + 0xe),(uint *)(param_4 + 6));
    param_4[8] = (int)*(short *)(iVar3 + 0xe);
    if ((param_2 == 9) || (param_2 == 10)) {
      param_4[5] = *(uint *)(iVar3 + 2) & 0xff;
      param_4[7] = (uint)*(byte *)(iVar3 + 3);
    }
    param_4[1] = iVar3;
    return;
  }
  uVar2 = *(uint *)(param_1 + 4);
  param_4[1] = 0;
  if (param_2 == 0x16) {
    bVar1 = FUN_004b8290(uVar2);
    uVar2 = CONCAT31(extraout_var,bVar1);
  }
  param_4[5] = uVar2;
  return;
}


