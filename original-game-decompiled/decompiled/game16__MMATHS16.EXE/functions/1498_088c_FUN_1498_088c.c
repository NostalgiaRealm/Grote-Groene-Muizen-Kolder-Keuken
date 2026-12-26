
/* ==== FUN_1498_088c @ 1498:088c ==== 
 * signature: undefined __stdcall16far FUN_1498_088c(void)
 * body: 1498:088c-1498:0956;1498:0958-1498:0aaf
 */

void __stdcall16far
FUN_1498_088c(char param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
             undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_a;
  
  uVar11 = FUN_1010_0122(param_5);
  uVar7 = (undefined2)((ulong)uVar11 >> 0x10);
  iVar4 = (int)uVar11;
  uVar10 = (undefined2)((ulong)param_4 >> 0x10);
  puVar8 = (undefined4 *)param_4;
  FUN_14a8_0f14();
  if (param_1 != '\0') {
    FUN_14a8_00fa(param_4);
  }
  if (((int)param_2 == DAT_1610_0ca8) && (param_2._2_2_ == DAT_1610_0caa)) {
    *(int *)(iVar4 + 0x30) =
         *(int *)(iVar4 + 0x30) + (*(int *)(puVar8 + 3) - *(int *)(iVar4 + 0x20));
    *(int *)(iVar4 + 0x2e) =
         *(int *)(iVar4 + 0x2e) + (*(int *)((int)puVar8 + 10) - *(int *)(iVar4 + 0x1e));
  }
  puVar5 = (undefined4 *)(iVar4 + 0x14);
  FUN_14a8_184a(puVar5,uVar7);
  FUN_11b8_1276(uVar11);
  puVar9 = puVar8;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar9;
  if (*(int *)(puVar8 + 2) < 0) {
    *(undefined1 *)(iVar4 + 0x33) = *(undefined1 *)((int)*(undefined4 *)puVar8[1] + 0x20);
  }
  else {
    *(undefined1 *)(iVar4 + 0x33) = 1;
  }
  uVar12 = param_5;
  uVar13 = DAT_1610_29f0;
  puVar8 = (undefined4 *)FUN_1198_0eb6();
  FUN_13e0_070c(*puVar8,uVar12,uVar13);
  FUN_13e0_070c(param_3,param_5,DAT_1610_29f0);
  if ((1 < *(byte *)(iVar4 + 0x33)) && (*(byte *)(iVar4 + 0x33) < 9)) {
    uVar12 = FUN_1098_0c0a();
    uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18) >> 0x10);
    iVar6 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18);
    *(undefined2 *)(iVar6 + 0x2a) = (int)uVar12;
    *(undefined2 *)(iVar6 + 0x2c) = (int)((ulong)uVar12 >> 0x10);
  }
  if (((int)param_2 == (int)DAT_1610_0ca4) && (param_2._2_2_ == DAT_1610_0ca4._2_2_)) {
    FUN_1210_0268(1,CONCAT22(uVar7,iVar4 + 0xf));
    FUN_1420_03b2(param_5);
  }
  else if (((int)param_2 != DAT_1610_0ca8) || (param_2._2_2_ != DAT_1610_0caa)) {
    *(undefined4 *)(iVar4 + 0x2e) = param_2;
  }
  FUN_1210_0268(0,CONCAT22(uVar7,iVar4 + 0xf));
  local_a = 0;
  if (*(int *)(iVar4 + 0x24) < 1) {
    local_a = 0x20 - *(int *)(iVar4 + 0x24);
    *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + local_a;
  }
  if (*(int *)(iVar4 + 0x22) < 1) {
    iVar6 = 0x20 - *(int *)(iVar4 + 0x22);
    *(int *)(iVar4 + 0x2e) = *(int *)(iVar4 + 0x2e) + iVar6;
  }
  else {
    iVar6 = 0;
  }
  FUN_1018_00f6(iVar6,local_a,CONCAT22(uVar7,iVar4 + 0x1e));
  if (*(int *)(iVar4 + 0x1c) < 0) {
    uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18) >> 0x10);
    iVar6 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar6 + 6) = *(undefined4 *)(iVar4 + 0x1e);
    *(undefined4 *)(iVar6 + 10) = *(undefined4 *)(iVar4 + 0x22);
  }
  cVar3 = FUN_1088_0744(uVar11);
  if (cVar3 != '\0') {
    FUN_1040_0c48();
  }
  return;
}


