
/* ==== FUN_1328_1526 @ 1328:1526 ==== 
 * signature: undefined __stdcall16far FUN_1328_1526(void)
 * body: 1328:1526-1328:15c6;1328:15c8-1328:15cc;1328:15ce-1328:1639
 */

int __stdcall16far FUN_1328_1526(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  long local_a;
  int local_6;
  int iStack_4;
  
  uVar6 = 0x1610;
  local_6 = 0;
  iStack_4 = 0;
  local_10 = 0;
  FUN_1010_0546(&local_14,unaff_SS);
  FUN_1010_0592(param_3);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0) {
    iVar2 = *param_1;
    iStack_4 = ((int *)param_1)[1];
    if (iStack_4 == 0 && iVar2 == 0) goto LAB_1328_160b;
    FUN_1060_0d6e(*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x18));
    uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
    *(int *)(iVar1 + 0x18) = iVar2;
    *(int *)(iVar1 + 0x1a) = iStack_4;
    iVar2 = 0;
    iStack_4 = 0;
  }
  else {
    iVar2 = local_6;
    if (((*(byte *)*(undefined4 *)&DAT_1610_07f2 & 0x20) == 0) ||
       (iVar1 = FUN_1220_07cc(*(undefined4 *)&DAT_1610_2944), iVar2 = local_6, iVar1 == 0))
    goto LAB_1328_160b;
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
    local_a = *(long *)(iVar1 + 0x7a);
    if (local_a == 0) goto LAB_1328_160b;
    iVar2 = *(int *)(iVar1 + 0x18);
    iVar1 = *(int *)(iVar1 + 0x1a);
    iStack_4 = iVar1;
    uVar6 = FUN_1060_0590(uVar6);
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
    *(undefined2 *)(iVar3 + 0x18) = uVar6;
    *(int *)(iVar3 + 0x1a) = iVar1;
    local_18 = CONCAT22(iVar1,uVar6);
    local_c = iVar1;
    FUN_1138_04c8(uVar6,iVar1,local_a);
    FUN_1270_02a8(local_18,local_18,iVar2,iStack_4);
  }
  local_10 = 1;
LAB_1328_160b:
  *param_1 = iVar2;
  ((int *)param_1)[1] = iStack_4;
  if (local_10 != 0) {
    FUN_1278_0000(*(undefined4 *)&DAT_1610_2944);
  }
  FUN_1010_0592(local_14);
  return local_10;
}


