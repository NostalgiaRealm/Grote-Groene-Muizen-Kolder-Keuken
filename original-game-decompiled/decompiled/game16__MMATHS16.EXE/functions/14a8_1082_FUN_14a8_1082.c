
/* ==== FUN_14a8_1082 @ 14a8:1082 ==== 
 * signature: undefined __cdecl16far FUN_14a8_1082(void)
 * body: 14a8:1082-14a8:111c
 */

void __cdecl16far FUN_14a8_1082(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_1a [4];
  undefined4 local_16;
  int local_12 [2];
  undefined2 local_e;
  uint local_c;
  undefined4 local_a;
  undefined2 local_4;
  
  iVar1 = (int)DAT_1610_29f8;
  local_4 = DAT_1610_29f8._2_2_;
  puVar2 = (undefined4 *)FUN_1018_060c(local_1a,(int)DAT_1610_29f8 + 0x12bc,DAT_1610_29f8._2_2_);
  local_16 = *puVar2;
  uVar6 = FUN_1028_0886(0,local_16);
  uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
  local_e = uVar5;
  uVar3 = FUN_1018_046e();
  local_a = CONCAT22(uVar5,uVar3);
  FUN_1018_0444(DAT_1610_2a18);
  iVar4 = FUN_14a8_0f92(local_12,unaff_SS,0,(int)uVar6,local_e);
  local_c = (uint)(iVar4 == 0);
  FUN_1018_0444(local_a);
  if ((local_c != 0) && (local_12[0] != 0)) {
    DAT_1610_2e21 = 1;
    *(undefined2 *)(iVar1 + 0x12c4) = 1;
    *(undefined1 *)(iVar1 + 0x12c0) = 0x1c;
    *(undefined1 *)(iVar1 + 0x12c1) = 0x60;
  }
  return;
}


