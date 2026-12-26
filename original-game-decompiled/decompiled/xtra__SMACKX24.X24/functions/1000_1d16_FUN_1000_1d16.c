
/* ==== FUN_1000_1d16 @ 1000:1d16 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1d16(void)
 * body: 1000:1d16-1000:1d68
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1000_1d16(void)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  byte extraout_DL;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined2 uStack_2;
  
  uVar1 = DAT_1008_0166;
  uStack_2 = 0x1008;
  _DAT_1008_0180 = (undefined2 *)CONCAT22(unaff_SS,&uStack_2);
  iVar6 = (int)DAT_1008_0160;
  uVar3 = (ulong)DAT_1008_0160 >> 0x10;
  *(undefined4 *)(iVar6 + -4) = _DAT_1008_0180;
  *(undefined2 *)(iVar6 + -6) = unaff_CS;
  puVar7 = (undefined4 *)CONCAT22((int)uVar3,(undefined4 *)(iVar6 + -10));
  *(undefined4 *)(iVar6 + -10) = 0x10001d49;
  uVar4 = (*(code *)0x1a0)();
  DAT_1008_0160 = puVar7 + 1;
  uVar8 = (undefined2)((ulong)*puVar7 >> 0x10);
  iVar2 = (int)*puVar7;
  uVar1 = *(undefined2 *)(iVar2 + 4);
  uVar5 = (uint)extraout_DL;
  *(undefined2 *)(iVar2 + uVar5 + 6) = *(undefined2 *)(iVar2 + 6);
  *(undefined2 *)(iVar2 + uVar5 + 4) = uVar1;
  *(undefined4 *)(iVar2 + uVar5) = CONCAT22(extraout_var,uVar4);
  return *(undefined2 *)(iVar2 + uVar5);
}


