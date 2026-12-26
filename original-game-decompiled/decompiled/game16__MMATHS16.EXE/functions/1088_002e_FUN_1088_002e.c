
/* ==== FUN_1088_002e @ 1088:002e ==== 
 * signature: undefined __stdcall16far FUN_1088_002e(void)
 * body: 1088:002e-1088:01e8
 */

void __stdcall16far FUN_1088_002e(int *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined1 local_18 [8];
  undefined4 local_10 [2];
  int local_8;
  long local_6;
  
  uVar7 = 0x1610;
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 8) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
    uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 8) != 0x820) || (*(int *)(iVar3 + 10) != 0x1350)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68) + 8);
      (*(code *)*puVar1)();
      return;
    }
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if (piVar4[2] <= *param_1) {
    return;
  }
  if (piVar4[3] <= piVar4[1]) {
    return;
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x42) < 0) {
LAB_1088_00c3:
    if (param_2 != 0) goto LAB_1088_01ab;
  }
  else {
    uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1610_07f2;
    if (((*(int *)(iVar3 + 0x102) == 0) || (*(int *)(iVar3 + 0xe6) != 0)) ||
       (*(int *)(iVar3 + 0xe8) != 0)) goto LAB_1088_00c3;
  }
  FUN_1010_0742(local_10,unaff_SS,piVar4,uVar5);
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    FUN_1360_0220(local_10,unaff_SS);
  }
  FUN_1080_0e68(local_18,unaff_SS,local_10,unaff_SS);
  FUN_1070_0544(0,CONCAT11(extraout_AH,param_2),(int)local_18._0_4_,SUB42(local_18._0_4_,2),
                (int)local_18._4_4_,SUB42(local_18._4_4_,2));
  local_8 = 1;
  if (param_2 == 0) {
    FUN_1158_02be(local_10[0],(int)local_10[1],(int)((ulong)local_10[1] >> 0x10),piVar4,uVar5);
    local_8 = 0;
  }
  else if (param_2 == 1) {
    local_6 = (ulong)*(uint *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x36) << 0x10;
  }
  else if (param_2 == 2) {
    local_6 = 0xd0001;
  }
  else if (param_2 == 3) {
    local_6 = 0x6ffff;
  }
  else if (param_2 == 4) {
    local_6 = 0xd0002;
  }
  if (local_8 != 0) {
    FUN_1088_0216(local_10[0],(int)local_10[1],(int)((ulong)local_10[1] >> 0x10),(int)local_6,
                  (int)((ulong)local_6 >> 0x10));
  }
  if (*(int *)&DAT_1610_1454 != 0) {
    FUN_1178_0332(param_2 != 0,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x38));
  }
LAB_1088_01ab:
  uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
     (iVar3 = FUN_1308_1146(uVar7), iVar3 != 0)) {
    FUN_1308_1344(param_2);
    FUN_1308_0f7a(piVar4,uVar5,param_2 | 0x30);
  }
  return;
}


