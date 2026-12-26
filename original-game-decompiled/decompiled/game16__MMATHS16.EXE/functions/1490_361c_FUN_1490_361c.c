
/* ==== FUN_1490_361c @ 1490:361c ==== 
 * signature: undefined __stdcall16far FUN_1490_361c(void)
 * body: 1490:361c-1490:376a;1490:376c-1490:377b
 */

void __stdcall16far FUN_1490_361c(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 local_1e;
  uint local_12;
  int iStack_10;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  uVar6 = FUN_11d8_1516();
  uVar11 = uVar6;
  uVar7 = FUN_11d8_1516(1);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1490_3078((int)param_1,uVar9,uVar7,uVar11);
  uVar5 = 0;
  iStack_10 = (int)((ulong)param_4 >> 0x10);
  local_12 = (uint)param_4;
  puVar1 = (undefined4 *)FUN_14a0_0734(local_6,local_12,iStack_10 + -1);
  uVar11 = *puVar1;
  iVar2 = *(int *)((int)puVar1 + 2);
  while (iVar2 != 0) {
    local_12 = (uint)uVar11;
    if (((int)param_2 <= (int)local_12) && ((local_12 != param_2 || (param_3 < iVar2)))) break;
    uVar8 = FUN_1010_0122(local_12,iVar2);
    local_4 = (undefined2)((ulong)uVar8 >> 0x10);
    iVar2 = (int)uVar8;
    uVar8 = CONCAT22(local_4,iVar2 + 0xf);
    uVar10 = 5;
    iStack_10 = (int)((ulong)uVar11 >> 0x10);
    local_12 = local_12 | iStack_10 >> 0xf;
    local_1e = CONCAT22(local_4,iVar2 + 0xf);
    uVar3 = FUN_10a0_0a08(iStack_10,local_12,uVar6);
    FUN_1210_0268(uVar3,uVar10,uVar8);
    uVar10 = 7;
    uVar3 = FUN_10a0_0a08(iStack_10,local_12,uVar7);
    FUN_1210_0268(uVar3,uVar10,local_1e);
    iVar4 = FUN_1050_05e8(1,iVar2,local_4);
    if ((iVar4 != 0) && ((*(int *)(iVar2 + 0x1c) < 0 && (uVar5 < *(byte *)(iVar2 + 0x33))))) {
      uVar5 = (uint)*(byte *)(iVar2 + 0x33);
    }
    puVar1 = (undefined4 *)FUN_14a0_0734(local_6,uVar11);
    uVar11 = *puVar1;
    iVar2 = *(int *)((int)puVar1 + 2);
  }
  FUN_11d8_15ba(uVar6);
  FUN_11d8_15ba(uVar7);
  if (uVar5 == 0) {
    if (*(char *)0x913c == '\0') {
      uVar5 = 1;
    }
    else {
      uVar11 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
      uVar5 = *(uint *)((int)uVar11 + 0x20);
    }
  }
  *(uint *)((int)param_1 + 0xc) = uVar5;
  return;
}


