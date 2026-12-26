
/* ==== FUN_12e0_1a25 @ 12e0:1a25 ==== 
 * signature: undefined __cdecl16far FUN_12e0_1a25(void)
 * body: 12e0:1a25-12e0:1cd7
 */

void __cdecl16far FUN_12e0_1a25(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  undefined4 local_c;
  
  cVar9 = FUN_12e0_2a8e(0x10,0);
  uVar6 = DAT_1610_21d2;
  if (cVar9 != '\0') {
    if ((*(int *)0x8780 == 6) && (*(int *)0x8782 == 0)) {
      puVar3 = (undefined4 *)*(undefined2 *)0x8784;
      uVar4 = *(undefined2 *)0x8786;
      local_c = (undefined4 *)CONCAT22(uVar4,puVar3);
      uVar5 = *(undefined2 *)0x8818;
      *(undefined2 *)0x8784 = *(undefined2 *)0x8816;
      *(undefined2 *)0x8786 = uVar5;
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8816 = puVar3;
      *(undefined2 *)0x8818 = uVar4;
      iVar10 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
      if ((*(int *)0x877a < iVar10) ||
         ((*(int *)0x877a <= iVar10 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
        cVar9 = FUN_12e0_2a8e(8,0);
      }
      else {
        cVar9 = '\x01';
      }
      if (cVar9 != '\0') {
        piVar8 = (int *)*(undefined4 *)0x8774;
        iVar10 = ((int *)piVar8)[1];
        puVar11 = (undefined2 *)(*piVar8 + *(int *)0x877c);
        *puVar11 = DAT_1608_8780;
        puVar11[1] = DAT_1608_8782;
        puVar11[2] = DAT_1608_8784;
        puVar11[3] = DAT_1608_8786;
        uVar6 = DAT_1610_21d2;
        puVar1 = (uint *)0x877c;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 8;
        *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
        uVar6 = DAT_1610_21d2;
        *(undefined2 *)0x8780 = 4;
        *(undefined2 *)0x8782 = 0;
      }
      puVar7 = (undefined2 *)((int)*(undefined4 *)*local_c + 0x1c);
      uVar12 = (*(code *)*puVar7)();
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8784 = (int)uVar12;
      *(undefined2 *)0x8786 = (int)((ulong)uVar12 >> 0x10);
      iVar10 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
      if ((*(int *)0x877a < iVar10) ||
         ((*(int *)0x877a <= iVar10 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
        cVar9 = FUN_12e0_2a8e(8,0);
      }
      else {
        cVar9 = '\x01';
      }
      if (cVar9 != '\0') {
        piVar8 = (int *)*(undefined4 *)0x8774;
        iVar10 = ((int *)piVar8)[1];
        puVar11 = (undefined2 *)(*piVar8 + *(int *)0x877c);
        *puVar11 = DAT_1608_8780;
        puVar11[1] = DAT_1608_8782;
        puVar11[2] = DAT_1608_8784;
        puVar11[3] = DAT_1608_8786;
        uVar6 = DAT_1610_21d2;
        puVar1 = (uint *)0x877c;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 8;
        *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
        uVar6 = DAT_1610_21d2;
        *(undefined2 *)0x8780 = 4;
        *(undefined2 *)0x8782 = 0;
      }
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
      uVar5 = DAT_1610_21d2;
      uVar6 = *(undefined2 *)0x881c;
      *(undefined2 *)0x8784 = *(undefined2 *)0x881a;
      *(undefined2 *)0x8786 = uVar6;
      uVar5 = DAT_1610_21d2;
      uVar6 = *(undefined2 *)0x877e;
      *(undefined2 *)0x881a = *(undefined2 *)0x877c;
      *(undefined2 *)0x881c = uVar6;
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8816 = puVar3;
      *(undefined2 *)0x8818 = uVar4;
    }
    else {
      FUN_1500_64c2(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786,0x38);
    }
  }
  return;
}


