
/* ==== FUN_00486830 @ 00486830 ==== 
 * signature: undefined4 __stdcall FUN_00486830(int * param_1, int * param_2, int param_3)
 * body: 00486830-00486a27
 */

uint FUN_00486830(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint local_4;
  
  uVar1 = FUN_004392d0(*(short *)((int)param_2 + 0xe));
  local_4 = uVar1 & 0xffff;
  uVar4 = local_4;
  local_4._0_2_ = (ushort)uVar1;
  uVar6 = param_2[8];
  if (param_2[8] == 0) {
    uVar6 = uVar4;
  }
  puVar2 = (uint *)*param_1;
  if (puVar2 == (uint *)0x0) {
    puVar2 = thunk_FUN_0040de60();
    if (DAT_00518c84 == (ushort *)0x0) {
      DAT_00518c84 = FUN_0040e030(1);
      uVar4 = 0;
      if (DAT_00518c84 == (ushort *)0x0) goto LAB_00486a1a;
    }
    *(ushort **)*puVar2 = DAT_00518c84;
    puVar3 = FUN_0040ac10(0x428);
    *(undefined4 **)(*puVar2 + 0x48) = puVar3;
    FUN_0041bb60(*(uint **)(*puVar2 + 0x2a));
    puVar3 = FUN_0040ac10(0x810);
    uVar4 = 0;
    if (puVar3 == (undefined4 *)0x0) {
LAB_00486a1a:
      return CONCAT22((short)(uVar4 >> 0x10),0xffff);
    }
    *(undefined4 **)(*puVar2 + 0x2a) = puVar3;
    *param_1 = (int)puVar2;
  }
  else {
    uVar4 = *puVar2;
    if ((*(short *)(uVar4 + 0xe) != -0x4000) || (*(int *)(uVar4 + 0x48) == 0)) goto LAB_00486a1a;
  }
  FUN_00414aa0(param_2,(undefined4 *)**(undefined4 **)(*puVar2 + 0x48),
               (uint)(ushort)((ushort)uVar6 * 4 + 0x28));
  if (param_3 == 0) {
    param_3 = (uVar1 & 0xffff) * 4 + *param_2 + (int)param_2;
  }
  *(int *)(*puVar2 + 0x4c) = param_3;
  FUN_00486150((int)param_2,(short *)(*puVar2 + 6));
  param_2[4] = param_2[4] & 0x7fffffff;
  *(undefined2 *)(*puVar2 + 4) = 0x8001;
  *(undefined2 *)(*puVar2 + 0x20) = *(undefined2 *)((int)param_2 + 0xe);
  uVar4 = *puVar2;
  if (*(short *)(uVar4 + 0x20) < 9) {
    *(undefined2 *)(uVar4 + 0x1e) = 0;
    *(undefined2 *)(*puVar2 + 0x22) = 1;
    *(undefined2 *)(*puVar2 + 0x24) = *(undefined2 *)(*puVar2 + 0x20);
  }
  else {
    *(undefined2 *)(uVar4 + 0x1e) = 0x10;
    *(undefined2 *)(*puVar2 + 0x22) = 3;
    uVar4 = *puVar2;
    if (*(short *)(uVar4 + 0x20) == 0x10) {
      *(undefined2 *)(uVar4 + 0x24) = 5;
    }
    else {
      *(undefined2 *)(uVar4 + 0x24) = 8;
      if (*(short *)(*puVar2 + 0x20) == 0x20) {
        *(undefined2 *)(*puVar2 + 0x22) = 4;
      }
    }
  }
  if (((((*(char *)((int)param_2 + 0x2a) != -1) || ((char)param_2[10] != -1)) ||
       (*(char *)((int)param_2 + 0x29) != -1)) ||
      ((uVar4 = uVar6 & 0xffff, *(char *)((int)param_2 + uVar4 * 4 + 0x26) != '\0' ||
       ((char)param_2[uVar4 + 9] != '\0')))) ||
     (iVar7 = 0, *(char *)((int)param_2 + uVar4 * 4 + 0x25) != '\0')) {
    iVar7 = 1;
  }
  *(ushort *)(**(int **)(*puVar2 + 0x2a) + 6) = (ushort)local_4 - 1;
  piVar5 = FUN_00485fe0((int)param_2,(ushort)uVar6,(ushort)local_4,iVar7,*(int **)(*puVar2 + 0x2a));
  *(undefined2 *)(*puVar2 + 0x32) = 0x220;
  if ((iVar7 != 0) && (piVar5 = (int *)*puVar2, (short)piVar5[8] < 9)) {
    *(byte *)((int)piVar5 + 0x33U) = *(byte *)((int)piVar5 + 0x33U) | 1;
  }
  return (uint)piVar5 & 0xffff0000;
}


