
/* ==== FUN_00499f10 @ 00499f10 ==== 
 * signature: undefined __stdcall FUN_00499f10(int * param_1, int * param_2)
 * body: 00499f10-00499f62
 */

void FUN_00499f10(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short local_8;
  short sStack_6;
  short local_4;
  short sStack_2;
  
  if (*(char *)(*param_1 + 0x48) == '\0') {
    FUN_004578e0(param_1);
  }
  uVar1 = *(undefined4 *)(*param_1 + 0x34);
  uVar2 = *(undefined4 *)(*param_1 + 0x38);
  local_8 = (short)uVar1;
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  *param_2 = (int)local_8;
  param_2[1] = (int)sStack_6;
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  local_4 = (short)uVar2;
  param_2[2] = (int)local_4;
  param_2[3] = (int)sStack_2;
  return;
}


