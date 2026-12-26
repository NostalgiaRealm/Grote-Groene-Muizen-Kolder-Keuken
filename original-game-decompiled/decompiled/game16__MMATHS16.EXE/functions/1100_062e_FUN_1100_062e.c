
/* ==== FUN_1100_062e @ 1100:062e ==== 
 * signature: undefined __stdcall16far FUN_1100_062e(void)
 * body: 1100:062e-1100:065c;1100:065e-1100:06a0;1100:06a2-1100:071e;1100:0720-1100:0744
 */

ulong __stdcall16far FUN_1100_062e(undefined4 *param_1,long param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined2 local_a;
  undefined2 uStack_8;
  long local_6;
  
  local_a = 0;
  uStack_8 = 0;
  if (((int)param_2 == 10) && (param_2._2_2_ == 0)) {
    FUN_1598_0716();
    return CONCAT22(uStack_8,local_a);
  }
  if (DAT_1610_2d6a != 0) {
    if ((int)param_2 != 0x21) {
      return 0;
    }
    if (param_2._2_2_ != 0) {
      return 0;
    }
  }
  local_6 = FUN_1260_01ae(param_3);
  if (local_6 == -1) {
LAB_1100_068b:
    uVar6 = FUN_1100_00d2(param_1,param_2);
    return uVar6;
  }
  if ((local_6 != 0) && (local_6 != -4)) {
    return CONCAT22(uStack_8,local_a);
  }
  if (param_2 == 0x15) goto LAB_1100_068b;
  if (param_2 != 0x21) {
    if (param_2 != 3) {
      if (param_2 != 0xd) {
        return CONCAT22(uStack_8,local_a);
      }
      uVar3 = FUN_1600_2808();
      goto LAB_1100_072f;
    }
    *(undefined4 *)0x9152 = param_1;
    uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if (*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0') {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f8 + 0x16da);
      uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar4 = (int)uVar1;
      *(undefined2 *)(iVar4 + 0x52) = (undefined4 *)param_1;
      *(undefined2 *)(iVar4 + 0x54) = param_1._2_2_;
    }
    puVar2 = (undefined4 *)FUN_11b8_133c();
    local_1a = *puVar2;
    uStack_16 = puVar2[1];
    param_1 = (undefined4 *)CONCAT22(unaff_SS,&local_1a);
  }
  uVar3 = FUN_1598_00e8(param_1);
LAB_1100_072f:
  return (ulong)(uVar3 & 0xff);
}


