
/* ==== FUN_13a0_0ac8 @ 13a0:0ac8 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0ac8(void)
 * body: 13a0:0ac8-13a0:0b48;13a0:0b4a-13a0:0b52;13a0:0b54-13a0:0b98;13a0:0b9a-13a0:0bce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_13a0_0ac8(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 uVar6;
  undefined1 local_226 [278];
  undefined1 local_110 [262];
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  if (*(long *)(iVar4 + 0x14) != 0) {
    return;
  }
  DAT_1610_2d6a = FUN_1250_0d6a(local_226,unaff_SS,param_1[1],iVar4,local_4);
  if (DAT_1610_2d6a != 0) {
    return;
  }
  FUN_1170_0f02(local_110,unaff_SS,local_226,unaff_SS);
  FUN_1188_0008(local_110,unaff_SS,local_110,unaff_SS);
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be(local_110,unaff_SS);
  }
  uVar6 = FUN_14a8_15ae(local_226,unaff_SS);
  puVar3 = (undefined1 *)((ulong)uVar6 >> 0x10);
  uVar2 = (uint)uVar6;
  if (puVar3 == (undefined1 *)&DAT_1610_2e42) {
    bVar5 = uVar2 == 0x4d50;
  }
  else {
    if (puVar3 != (undefined1 *)&DAT_1610_2e44) {
      if ((uVar2 != 0x5047 || puVar3 + -0x2e4a != (undefined1 *)(uint)(uVar2 < 0x5047)) ||
         (cVar1 = FUN_14b8_0000(), cVar1 == '\0')) goto LAB_13a0_0b81;
      iVar4 = FUN_14a8_0000(&local_a,unaff_SS,local_110,unaff_SS);
      goto LAB_13a0_0baa;
    }
    bVar5 = uVar2 == 0x4942;
  }
  if (!bVar5) {
LAB_13a0_0b81:
    FUN_13a0_0a78(local_226,unaff_SS,param_1[1]);
    return;
  }
  FUN_1418_0cb6(&local_a,unaff_SS,local_110,unaff_SS);
  iVar4 = FUN_1418_144a();
LAB_13a0_0baa:
  if (iVar4 == 0) {
    FUN_1498_0d42(0,0,5,_DAT_1610_0ca8,0,0,local_a,param_1[1]);
  }
  return;
}


