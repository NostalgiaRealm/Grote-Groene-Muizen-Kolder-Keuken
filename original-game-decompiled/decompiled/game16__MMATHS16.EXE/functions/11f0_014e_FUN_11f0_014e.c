
/* ==== FUN_11f0_014e @ 11f0:014e ==== 
 * signature: undefined __stdcall16far FUN_11f0_014e(void)
 * body: 11f0:014e-11f0:0246;11f0:0248-11f0:026c;11f0:026e-11f0:02fd
 */

void __stdcall16far FUN_11f0_014e(int *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined4 local_e;
  int local_a;
  int iStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = 0x1610;
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 0x10) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 0x10) != 0) || (*(int *)(iVar3 + 0x12) != 0x1350)) {
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68) + 0x10);
      (*(code *)*puVar1)();
      return;
    }
  }
  if (((int *)param_1)[2] <= *param_1) {
    return;
  }
  if (((int *)param_1)[3] <= ((int *)param_1)[1]) {
    return;
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x42) < 0) {
LAB_11f0_01e3:
    if (param_2 != 0) goto LAB_11f0_02be;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1610_07f2;
    if (((*(int *)(iVar3 + 0x102) == 0) || (*(int *)(iVar3 + 0xe6) != 0)) ||
       (*(int *)(iVar3 + 0xe8) != 0)) goto LAB_11f0_01e3;
  }
  local_e = *(undefined4 *)param_1;
  iStack_8 = (int)((ulong)*(undefined4 *)((int *)param_1 + 2) >> 0x10);
  local_a = (int)*(undefined4 *)((int *)param_1 + 2);
  _local_a = CONCAT22(iStack_8 + -1,local_a + -1);
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    FUN_1360_046a(&local_e,unaff_SS);
  }
  FUN_1070_0544(0,param_2,(int)local_e,(int)((ulong)local_e >> 0x10),(int)_local_a,
                (int)((ulong)_local_a >> 0x10));
  if (param_2 == 0) {
    FUN_1248_0622(local_e,(int)_local_a,(int)((ulong)_local_a >> 0x10),(int *)param_1,param_1._2_2_)
    ;
  }
  else {
    if (param_2 == 1) {
      local_4 = *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x36);
      local_6 = 0;
    }
    else if (param_2 == 2) {
      local_4 = 0xd;
      local_6 = 1;
    }
    else if (param_2 == 3) {
      local_4 = 6;
      local_6 = 0xffff;
    }
    else if (param_2 == 4) {
      local_4 = 0xd;
      local_6 = 2;
    }
    if (*(int *)&DAT_1610_1454 != 0) {
      local_4 = 0xd;
    }
    FUN_1200_0000(0x168,&local_e,unaff_SS,local_6,local_4);
  }
  if (*(int *)&DAT_1610_1454 != 0) {
    FUN_1178_0332(0,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x38));
  }
LAB_11f0_02be:
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
     (iVar3 = FUN_1308_1146(uVar5), iVar3 != 0)) {
    FUN_1308_1344(param_2);
    FUN_1308_0f7a((int *)param_1,param_1._2_2_,param_2 | 0x50);
  }
  return;
}


