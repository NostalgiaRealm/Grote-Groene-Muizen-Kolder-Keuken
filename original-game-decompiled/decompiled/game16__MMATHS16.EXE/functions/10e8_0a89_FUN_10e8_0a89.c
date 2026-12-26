
/* ==== FUN_10e8_0a89 @ 10e8:0a89 ==== 
 * signature: undefined __stdcall16far FUN_10e8_0a89(void)
 * body: 10e8:0a89-10e8:0b99
 */

/* WARNING: Removing unreachable block (ram,0x10e80b4c) */

void __stdcall16far FUN_10e8_0a89(char param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uVar5 = DAT_1610_21d2;
  piVar4 = (int *)*(undefined4 *)0x8774;
  iVar3 = ((int *)piVar4)[1];
  iVar6 = *piVar4 + *(int *)0x877c;
  local_c = *(undefined2 *)(iVar6 + -8);
  uStack_a = *(undefined2 *)(iVar6 + -6);
  uStack_8 = *(undefined2 *)(iVar6 + -4);
  uStack_6 = *(undefined2 *)(iVar6 + -2);
  puVar1 = (uint *)0x877c;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  lVar7 = FUN_1240_078c(&local_c,unaff_SS,0x8780,0x1608);
  FUN_1058_0a96(local_c,uStack_a,uStack_8,uStack_6);
  FUN_1058_0a96(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786);
  uVar5 = DAT_1610_21d2;
  *(undefined2 *)0x8780 = 4;
  *(undefined2 *)0x8782 = 0;
  uVar5 = DAT_1610_21d2;
  if (param_1 == '\0') {
    *(uint *)0x8784 = (uint)(lVar7 == 0);
    *(undefined2 *)0x8786 = 0;
  }
  else {
    *(uint *)0x8784 = (uint)(-1 < lVar7);
    *(undefined2 *)0x8786 = 0;
  }
  return;
}


