
/* ==== FUN_1418_15a2 @ 1418:15a2 ==== 
 * signature: undefined __stdcall16far FUN_1418_15a2(void)
 * body: 1418:15a2-1418:15d4;1418:15d6-1418:1610;1418:1612-1418:16c8;1418:16ca-1418:16dc
 */

undefined4 * __stdcall16far FUN_1418_15a2(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_1e [4];
  undefined4 *local_1a;
  uint local_16;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 local_8;
  undefined4 local_6;
  
  if (param_1 == 0) {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
    param_1 = *(int *)((int)uVar4 + 0x20);
  }
  local_6 = CONCAT22(param_1,(undefined2)local_6);
  if (1 < param_1) {
    if (param_1 < 0xf) {
      local_6 = CONCAT22(8,(undefined2)local_6);
    }
    else {
      if (param_1 < 0x18) {
        uVar3 = 0x10;
      }
      else {
        uVar3 = 0x20;
      }
      local_6 = CONCAT22(uVar3,(undefined2)local_6);
    }
  }
  if ((1 < local_6._2_2_) && (local_6._2_2_ < 9)) {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
    if (*(int *)((int)uVar4 + 0x20) == local_6._2_2_) {
      uVar4 = FUN_1098_0c0a();
    }
    else {
      puVar1 = (undefined4 *)FUN_1198_0eb6();
      uVar4 = FUN_1028_0886(local_6._2_2_,*puVar1);
    }
    local_8 = (undefined2)uVar4;
    local_6 = CONCAT22(local_6._2_2_,(int)((ulong)uVar4 >> 0x10));
  }
  FUN_1498_0b24(0,0,local_8,local_6,local_1e,unaff_SS,1,param_2);
  if (DAT_1610_2d6a == 0) {
    if (local_6._2_2_ == 1) {
      local_1a = (undefined4 *)FUN_1098_0cce();
      local_16 = local_16 | 0x8000;
      *(uint *)((int)*local_1a + 4) = local_16;
      uVar3 = (undefined2)((ulong)*local_1a >> 0x10);
      iVar2 = (int)*local_1a;
      *(undefined4 *)(iVar2 + 6) = local_14;
      *(undefined4 *)(iVar2 + 10) = uStack_10;
    }
    FUN_1210_0212(local_1e,unaff_SS);
    iVar2 = FUN_1140_0900(0x32,&local_14,unaff_SS,*local_1a);
    if (iVar2 != 0) {
      FUN_1210_03ec(local_1e,unaff_SS);
      FUN_10c0_10be(local_1e,unaff_SS);
      return local_1a;
    }
  }
  FUN_14a8_184a(local_1e,unaff_SS);
  return (undefined4 *)0x0;
}


