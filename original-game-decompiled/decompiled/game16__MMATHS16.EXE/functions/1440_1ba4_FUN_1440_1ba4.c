
/* ==== FUN_1440_1ba4 @ 1440:1ba4 ==== 
 * signature: undefined __stdcall16far FUN_1440_1ba4(void)
 * body: 1440:1ba4-1440:1d60;1440:1d62-1440:1d84;1440:1d86-1440:1daa
 */

void __stdcall16far FUN_1440_1ba4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  int extraout_DX;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  undefined4 local_8;
  
  uVar12 = DAT_1610_2092;
  local_8 = (int *)CONCAT22(DAT_1610_2092,(int *)0x9152);
  if (*(long *)((int)*param_3 + 0x56) != *(long *)0x9152) {
    *(undefined4 *)((int)*param_3 + 0x56) = *(undefined4 *)local_8;
  }
  puVar14 = (undefined4 *)param_2;
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  cVar3 = FUN_1048_07ca((int)*param_3 + 0x26,(int)((ulong)*param_3 >> 0x10),puVar14,uVar13);
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  cVar4 = FUN_1048_07ca((int)*param_3 + 0x2e,(int)((ulong)*param_3 >> 0x10),
                        (int)*(undefined4 *)(iVar9 + 8),
                        (int)((ulong)*(undefined4 *)(iVar9 + 8) >> 0x10));
  uVar15 = (undefined2)((ulong)param_3 >> 0x10);
  if (cVar4 == '\0' || cVar3 == '\0') {
    FUN_1440_1f32(*(undefined4 *)(iVar9 + 8),param_2,puVar14,uVar13,(undefined4 *)param_3,uVar15);
    cVar3 = FUN_1010_0518((int)*param_3 + 0x26,(int)((ulong)*param_3 >> 0x10));
    if (cVar3 == '\0') {
      iVar10 = extraout_DX;
      iVar6 = FUN_1050_061c();
      if ((iVar6 == *local_8) && (iVar10 == *(int *)0x9154)) {
        FUN_1278_16fc((int)*param_3 + 0x26,(int)((ulong)*param_3 >> 0x10));
      }
    }
    uVar12 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar10 = (int)*param_3;
    *(undefined4 *)(iVar10 + 0x26) = *param_2;
    *(undefined4 *)(iVar10 + 0x2a) = puVar14[1];
    puVar14 = (undefined4 *)*(undefined2 *)(iVar9 + 8);
    uVar12 = *(undefined2 *)(iVar9 + 10);
    uVar13 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar10 = (int)*param_3;
    *(undefined4 *)(iVar10 + 0x2e) = *puVar14;
    *(undefined4 *)(iVar10 + 0x32) = puVar14[1];
  }
  FUN_1440_1616(*(undefined2 *)((int)*(undefined4 *)(iVar9 + 0x10) + 0x16f4),
                *(undefined2 *)(iVar9 + 0x18),(undefined4 *)param_3,uVar15);
  uVar5 = FUN_1070_0370(0);
  uVar1 = *(undefined4 *)((int)*param_3 + 0x36);
  iVar9 = FUN_1008_6700((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (iVar9 == 0) {
    uVar1 = *(undefined4 *)((int)*param_3 + 0x36);
    FUN_1008_6868((int)uVar1,(int)((ulong)uVar1 >> 0x10),1);
    if (*(long *)((int)*param_3 + 0x3a) == 0) {
      FUN_1440_1586();
    }
    else {
      uVar12 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar9 = (int)*param_3;
      uVar1 = *(undefined4 *)(iVar9 + 0x3a);
      uVar2 = *(undefined4 *)(iVar9 + 0x56);
      FUN_14b8_010c((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)uVar1,(int)((ulong)uVar1 >> 0x10));
      uVar1 = *(undefined4 *)((int)*param_3 + 0x3a);
      FUN_1008_6afc((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    }
    uVar1 = *(undefined4 *)((int)*param_3 + 0x36);
    uVar7 = FUN_1008_6868((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
    uVar8 = (ulong)uVar7;
  }
  else if (*(long *)((int)*param_3 + 0x3a) == 0) {
    uVar7 = FUN_1440_1586();
    uVar8 = (ulong)uVar7;
  }
  else {
    uVar1 = *(undefined4 *)((int)*param_3 + 0x3a);
    uVar7 = FUN_1008_6afc((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    uVar8 = (ulong)uVar7;
  }
  FUN_1070_0370((int)CONCAT31((int3)(uVar8 >> 8),uVar5));
  return;
}


