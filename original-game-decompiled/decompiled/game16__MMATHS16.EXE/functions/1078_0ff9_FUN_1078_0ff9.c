
/* ==== FUN_1078_0ff9 @ 1078:0ff9 ==== 
 * signature: undefined __cdecl16far FUN_1078_0ff9(void)
 * body: 1078:0ff9-1078:12bb;1078:131e-1078:1334
 */

void __cdecl16far FUN_1078_0ff9(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint local_10;
  
  iVar8 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
  if ((*(int *)0x877a < iVar8) ||
     ((*(int *)0x877a <= iVar8 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
    cVar7 = FUN_12e0_2a8e(8,0);
  }
  else {
    cVar7 = '\x01';
  }
  if (cVar7 != '\0') {
    piVar6 = (int *)*(undefined4 *)0x8774;
    iVar8 = ((int *)piVar6)[1];
    puVar10 = (undefined2 *)(*piVar6 + *(int *)0x877c);
    *puVar10 = DAT_1608_8780;
    puVar10[1] = DAT_1608_8782;
    puVar10[2] = DAT_1608_8784;
    puVar10[3] = DAT_1608_8786;
    uVar4 = DAT_1610_21d2;
    puVar1 = (uint *)0x877c;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 8;
    *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
    uVar4 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = 4;
    *(undefined2 *)0x8782 = 0;
  }
  uVar4 = DAT_1610_21d2;
  iVar8 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar4 = DAT_1610_21d2;
  piVar6 = (int *)*(undefined4 *)0x87e8;
  local_10 = (uint)*(byte *)(*piVar6 + iVar8);
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar8 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar6 = (int *)*(undefined4 *)0x87e8;
    bVar3 = *(byte *)(*piVar6 + iVar8);
    local_10 = FUN_1008_1962();
    local_10 = local_10 | bVar3;
  }
  uVar4 = DAT_1610_21d2;
  piVar6 = (int *)*(undefined4 *)0x87e8;
  iVar8 = ((int *)piVar6)[1];
  puVar10 = (undefined2 *)
            (*piVar6 + *(int *)((int)*(undefined4 *)*(undefined4 *)0x87e8 + 0x50) + local_10);
  *(undefined2 *)0x8780 = *puVar10;
  *(undefined2 *)0x8782 = puVar10[1];
  *(undefined2 *)0x8784 = puVar10[2];
  *(undefined2 *)0x8786 = puVar10[3];
  if ((1 << ((byte)*(undefined2 *)0x8780 & 0x1f) & 0x262U) != 0) {
    iVar8 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x87e8 + 0x58) + *(int *)0x8784;
    piVar6 = (int *)*(undefined4 *)0x87e8;
    puVar10 = (undefined2 *)(*piVar6 + iVar8);
    uVar4 = *puVar10;
    uVar5 = puVar10[1];
    puVar11 = (undefined2 *)FUN_1068_082c(1,uVar4,uVar5);
    uVar9 = (undefined2)((ulong)puVar11 >> 0x10);
    if (puVar11 == (undefined2 *)0x0) {
      FUN_1500_64f4(2);
      uVar4 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
    }
    else {
      piVar6 = (int *)*(undefined4 *)0x87e8;
      FUN_1120_0d42(uVar4,uVar5,*puVar11,((undefined2 *)puVar11)[1],*piVar6 + iVar8 + 4,
                    ((int *)piVar6)[1]);
      uVar4 = DAT_1610_21d2;
      *(undefined2 *)0x8784 = (undefined2 *)puVar11;
      *(undefined2 *)0x8786 = uVar9;
    }
  }
  return;
}


