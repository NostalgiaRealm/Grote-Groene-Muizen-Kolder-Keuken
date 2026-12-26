
/* ==== FUN_13a0_0192 @ 13a0:0192 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0192(void)
 * body: 13a0:0192-13a0:021c;13a0:021e-13a0:0327
 */

int __stdcall16far
FUN_13a0_0192(undefined1 param_1,char param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 param_5)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 unaff_SS;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  long local_24;
  undefined4 local_20;
  long local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_12;
  ulong local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1c = 0;
  local_2c = 0;
  local_2e = 0;
  local_28 = 0;
  local_26 = 0;
  local_24 = 0;
  local_6 = CONCAT22(0x12,(undefined2)local_6);
  if (param_2 == '\0') {
    FUN_1018_0000(*param_3);
  }
  else {
    iVar6 = FUN_1140_0900();
    if (iVar6 != 1) {
      iVar6 = -0x6c;
      goto LAB_13a0_0307;
    }
  }
  local_6 = FUN_10c8_05c2(&local_20,unaff_SS,param_3,param_4);
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  iVar6 = (int)local_6;
  uVar7 = *(uint *)(iVar6 + 0xe);
  local_e = (ulong)uVar7;
  uVar2 = local_e;
  if (uVar7 < 0x10) {
    local_e._0_1_ = (byte)uVar7;
    uVar7 = 1 << ((byte)local_e & 0x1f);
  }
  else {
    uVar7 = 0;
  }
  uVar1 = uVar7 * 4;
  iVar5 = (((int)uVar7 >> 0xf) * 2 + (uint)CARRY2(uVar7,uVar7)) * 2 +
          (uint)CARRY2(uVar7 * 2,uVar7 * 2);
  local_a = CONCAT22(iVar5,uVar1);
  local_18 = *(undefined4 *)(iVar6 + 0x14);
  uVar7 = uVar1 + (uint)local_18;
  iVar3 = uVar7 + 0x36;
  iVar6 = iVar5 + *(int *)(iVar6 + 0x16) + (uint)CARRY2(uVar1,(uint)local_18) +
          (uint)(0xffc9 < uVar7);
  local_12 = CONCAT22(iVar6,iVar3);
  local_e = uVar2;
  iVar6 = FUN_1428_0394(CONCAT11((char)((uint)&local_1c >> 8),param_1),&local_1c,unaff_SS,0x4d445257
                        ,0x44494220,iVar3,iVar6,param_5);
  local_14 = iVar6;
  if (iVar6 == 0) {
    local_2e = 0x4d42;
    local_2c = local_12;
    local_24 = local_a + 0x36;
    iVar6 = FUN_1398_0000(0xe,&local_2e,unaff_SS,local_1c);
    if (((iVar6 == 0) && (iVar6 = FUN_1398_0000(0x28,local_6,local_1c), iVar6 == 0)) &&
       ((local_e = local_a, (long)local_a < 1 ||
        (iVar6 = FUN_1398_0000(local_a,(int)local_6 + 0x28,local_1c), iVar6 == 0)))) {
      iVar6 = FUN_1398_0000(local_18,local_20,local_1c);
    }
  }
LAB_13a0_0307:
  if (local_1c != 0) {
    FUN_1398_02e0(local_1c);
    FUN_11c0_002e(local_1c);
  }
  return iVar6;
}


