
/* ==== FUN_13b8_08ec @ 13b8:08ec ==== 
 * signature: undefined __stdcall16far FUN_13b8_08ec(void)
 * body: 13b8:08ec-13b8:090c;13b8:090e-13b8:0a08;13b8:0a0a-13b8:0a4e
 */

void __stdcall16far
FUN_13b8_08ec(long *param_1,undefined2 param_2,char param_3,long param_4,int param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (param_3 == '\0') {
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    iVar1 = *(int *)(param_5 + 4);
    iVar3 = *(int *)(param_5 + 6);
  }
  *param_1 = param_4;
  if (iVar3 != 0 || iVar1 != 0) {
    local_6._2_2_ = iVar3;
    FUN_1010_0546(&local_e,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    FUN_1028_0b4e(&local_a,unaff_SS);
    FUN_1010_0592(local_e);
    param_1[3] = (long)local_8;
    param_1[2] = (long)local_a;
    param_1[4] = (long)(((sqword)*(long *)(iVar1 + 6) * 1000 & 0xffffffffU) / 0x3c);
    FUN_1450_1594(param_1 + 6,param_2,(long)*(int *)(iVar1 + 0xe));
    param_1[8] = (long)*(int *)(iVar1 + 0xe);
    if ((param_4 == 9) || (param_4 == 10)) {
      *(uint *)(param_1 + 5) = (uint)*(byte *)(iVar1 + 2);
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      *(uint *)(param_1 + 7) = (uint)*(byte *)(iVar1 + 3);
      *(undefined2 *)((int)param_1 + 0x1e) = 0;
    }
    *(int *)(param_1 + 1) = iVar1;
    *(int *)((int)param_1 + 6) = local_6._2_2_;
    return;
  }
  local_6 = *(long *)(param_5 + 4);
  param_1[1] = 0;
  if (((int)param_4 == 0x16) && (param_4._2_2_ == 0)) {
    uVar2 = FUN_1450_0fc8(local_6);
    local_6 = CONCAT22(iVar3,uVar2);
  }
  param_1[5] = local_6;
  return;
}


