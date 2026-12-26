
/* ==== FUN_004aceb0 @ 004aceb0 ==== 
 * signature: int * __stdcall FUN_004aceb0(int param_1)
 * body: 004aceb0-004ad070
 */

int * FUN_004aceb0(int param_1)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  ushort uVar9;
  ushort uStack_8;
  undefined2 uStack_4;
  
  uVar5 = FUN_004ace80(*(ushort *)(param_1 + 2));
  uVar9 = (ushort)uVar5;
  uVar6 = FUN_004ace60(CONCAT22(uStack_4,uVar9));
  piVar7 = (int *)FUN_0040dd10(uVar6);
  if (piVar7 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)*piVar7;
  iVar8 = FUN_0043a1e0();
  *piVar2 = iVar8;
  *(undefined2 *)(piVar2 + 1) = 0x8000;
  *(ushort *)((int)piVar2 + 6) = uVar9 - 1;
  uVar4 = *(ushort *)(param_1 + 2);
  uVar1 = uVar4 - 1;
  if (((*(char *)(param_1 + 4) != -1) || (*(char *)(param_1 + 5) != -1)) ||
     (bVar3 = false, *(char *)(param_1 + 6) != -1)) {
    bVar3 = true;
  }
  if ((uVar9 == 0x100) && (uVar4 < 0xed)) {
    uStack_8 = 10;
    goto LAB_004acfb1;
  }
  if (uVar4 < uVar9) {
    uVar6 = 0;
    if (bVar3) {
      uVar6 = (uint)uVar1;
    }
    if (*(char *)(param_1 + 4 + uVar6 * 4) == -1) {
      uVar6 = 0;
      if (bVar3) {
        uVar6 = (uint)uVar1;
      }
      if (*(char *)(param_1 + 5 + uVar6 * 4) == -1) {
        uVar6 = 0;
        if (bVar3) {
          uVar6 = (uint)uVar1;
        }
        if (*(char *)(param_1 + 6 + uVar6 * 4) == -1) goto LAB_004acfaa;
      }
    }
    uStack_8 = 1;
  }
  else {
LAB_004acfaa:
    uStack_8 = 0;
  }
LAB_004acfb1:
  uVar9 = 0;
  do {
    uVar4 = uVar9;
    if (bVar3) {
      uVar4 = uVar1 - uVar9;
    }
    uVar4 = uStack_8 + uVar4;
    uVar6 = (uint)uVar9;
    uVar9 = uVar9 + 1;
    *(ushort *)((int)piVar2 + (uint)uVar4 * 8 + 10) =
         (ushort)*(byte *)(param_1 + 4 + uVar6 * 4) * 0x101;
    iVar8 = param_1 + uVar6 * 4;
    *(ushort *)(piVar2 + (uint)uVar4 * 2 + 3) = (ushort)*(byte *)(iVar8 + 5) * 0x101;
    *(ushort *)((int)piVar2 + (uint)uVar4 * 8 + 0xe) = (ushort)*(byte *)(iVar8 + 6) * 0x101;
  } while (uVar9 <= uVar1);
  if ((uStack_8 < 10) ||
     ((int)(((uVar5 & 0xffff) - (uint)*(ushort *)(param_1 + 2)) - (uint)uStack_8) < 10)) {
    if (uStack_8 != 0) {
      *(undefined2 *)((int)piVar2 + 10) = 0xffff;
      *(undefined2 *)(piVar2 + 3) = 0xffff;
      *(undefined2 *)((int)piVar2 + 0xe) = 0xffff;
    }
  }
  else {
    FUN_00471cc0(piVar7);
  }
  return piVar7;
}


