
/* ==== FUN_1600_576c @ 1600:576c ==== 
 * signature: undefined __stdcall16far FUN_1600_576c(void)
 * body: 1600:576c-1600:584b
 */

void __stdcall16far FUN_1600_576c(undefined4 *param_1,undefined4 param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  undefined4 *puVar9;
  long *plVar10;
  undefined2 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  long lVar16;
  undefined4 *puVar17;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar14 = (undefined2)((ulong)param_2 >> 0x10);
    iVar12 = (int)param_2;
    uVar15 = FUN_1068_0574(*(undefined4 *)(iVar12 + 8));
    uVar5 = (uint)((uint)uVar15 < *(uint *)(iVar12 + 4));
    uVar6 = (int)((ulong)uVar15 >> 0x10) - *(int *)(iVar12 + 6);
    if ((-1 < (int)(uVar6 - uVar5)) &&
       ((uVar6 != uVar5 || (0x62f < (uint)uVar15 - *(uint *)(iVar12 + 4))))) {
      puVar17 = param_1;
      lVar16 = FUN_1068_0574(param_1);
      FUN_1078_0c6e(1,lVar16 + 0x4d2,puVar17);
      iVar7 = FUN_1088_0204();
      if (iVar7 == 0) {
        uVar4 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
        uVar11 = (undefined2)((ulong)*param_1 >> 0x10);
        plVar8 = (long *)((int)*param_1 + (int)lVar16);
        puVar9 = (undefined4 *)(iVar12 + 0x648);
        puVar13 = (undefined4 *)((int)plVar8 + 0x22);
        for (iVar7 = 300; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar2 = puVar13;
          puVar13 = puVar13 + 1;
          puVar17 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar2 = *puVar17;
        }
        *(long *)CONCAT22(uVar11,plVar8) = (long)*(int *)(iVar12 + 0x16f4);
        plVar8[1] = *(long *)(iVar12 + 4);
        *(undefined2 *)(plVar8 + 8) = *(undefined2 *)(iVar12 + 0x16f6);
        plVar10 = (long *)(iVar12 + 0x12bc);
        plVar8 = plVar8 + 2;
        for (iVar12 = 6; iVar12 != 0; iVar12 = iVar12 + -1) {
          plVar3 = plVar8;
          plVar8 = plVar8 + 1;
          plVar1 = plVar10;
          plVar10 = plVar10 + 1;
          *plVar3 = *plVar1;
        }
      }
    }
  }
  return;
}


