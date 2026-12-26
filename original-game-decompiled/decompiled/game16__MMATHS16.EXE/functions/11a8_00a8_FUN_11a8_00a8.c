
/* ==== FUN_11a8_00a8 @ 11a8:00a8 ==== 
 * signature: undefined __stdcall16far FUN_11a8_00a8(void)
 * body: 11a8:00a8-11a8:00cc;11a8:00ce-11a8:014c
 */

undefined4 * __stdcall16far FUN_11a8_00a8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined4 local_16;
  
  piVar5 = (int *)*param_2;
  uVar9 = (undefined2)((ulong)piVar5 >> 0x10);
  piVar8 = (int *)((int)(int *)piVar5 + *piVar5);
  if (*piVar8 <= param_1) {
    return (undefined4 *)0x0;
  }
  iVar1 = *piVar8;
  iVar2 = piVar8[param_1 * 2 + 1];
  local_16 = CONCAT22(piVar8[param_1 * 2 + 2],piVar8[param_1 * 2 + 1]);
  iVar3 = *(int *)*param_2;
  lVar4 = *(long *)(piVar8 + param_1 * 2 + 3);
  lVar7 = lVar4 - local_16;
  puVar6 = (undefined4 *)FUN_1068_082c();
  if ((int)lVar7 != 0 || puVar6 != (undefined4 *)0x0) {
    FUN_1120_0d42(lVar4 - local_16,*puVar6,
                  CONCAT22((int)((ulong)*param_2 >> 0x10),
                           (int)*param_2 + (iVar1 + 1) * 4 + iVar2 + iVar3 + 2));
  }
  return puVar6;
}


