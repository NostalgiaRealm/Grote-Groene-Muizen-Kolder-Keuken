
/* ==== FUN_15c0_09b0 @ 15c0:09b0 ==== 
 * signature: undefined __cdecl16far FUN_15c0_09b0(void)
 * body: 15c0:09b0-15c0:0c08;15c0:0c0a-15c0:0c12;15c0:0c14-15c0:0c1a
 */

int * __cdecl16far FUN_15c0_09b0(int *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  int iVar15;
  bool bVar16;
  undefined4 uVar17;
  int local_18;
  int local_14;
  undefined4 local_12;
  uint local_e;
  int local_c;
  int local_8;
  
  uVar14 = 0x1610;
  iVar12 = (int)((ulong)param_1 >> 0x10);
  piVar8 = (int *)param_1;
  if (iVar12 != 0 || piVar8 != (int *)0x0) {
    if (piVar8[0x91] == 0 && piVar8[0x90] == 0) {
      piVar8[0x93] = 0;
      piVar8[0x92] = 0;
      local_18 = 0x47;
      piVar10 = piVar8;
      do {
        piVar9 = (int *)piVar10[2];
        local_8 = piVar10[3];
        if (local_8 != 0 || piVar9 != (int *)0x0) {
          do {
            piVar5 = (int *)*piVar9;
            iVar15 = piVar9[1];
            if ((piVar8[0x93] <= piVar9[3]) &&
               ((piVar8[0x93] < piVar9[3] || ((uint)piVar8[0x92] < (uint)piVar9[2])))) {
              iVar6 = piVar9[3];
              piVar8[0x92] = piVar9[2];
              piVar8[0x93] = iVar6;
            }
            piVar9 = piVar5;
            uVar14 = unaff_SS;
            local_8 = iVar15;
          } while (iVar15 != 0 || piVar5 != (int *)0x0);
        }
        local_18 = local_18 + -1;
        piVar10 = piVar10 + 2;
      } while (local_18 != 0);
      puVar1 = (uint *)(piVar8 + 0x92);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + 1;
      piVar8[0x93] = piVar8[0x93] + (uint)(0xfffe < uVar4);
      puVar7 = (undefined2 *)((int)**(undefined4 **)param_1 + 0xc);
      uVar17 = (*(code *)*puVar7)();
      iVar15 = (int)((ulong)uVar17 >> 0x10);
      piVar8[0x90] = (int)uVar17;
      piVar8[0x91] = iVar15;
      if (iVar15 != 0 || piVar8[0x90] != 0) {
        local_12 = (int *)CONCAT22(iVar12,piVar8 + 2);
        local_14 = 0x47;
        do {
          uVar14 = (undefined2)((ulong)local_12 >> 0x10);
          piVar10 = (int *)*local_12;
          iVar15 = ((int *)local_12)[1];
          if (iVar15 != 0 || piVar10 != (int *)0x0) {
            do {
              piVar9 = (int *)*piVar10;
              iVar6 = piVar10[1];
              uVar13 = (undefined2)((ulong)*(undefined4 *)(piVar8 + 0x90) >> 0x10);
              puVar11 = (undefined2 *)((int)*(undefined4 *)(piVar8 + 0x90) + piVar10[2] * 4);
              *puVar11 = piVar10;
              puVar11[1] = iVar15;
              piVar10 = piVar9;
              iVar15 = iVar6;
            } while (iVar6 != 0 || piVar9 != (int *)0x0);
          }
          local_12 = (int *)CONCAT22(uVar14,(int *)local_12 + 2);
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
    }
    if (piVar8[0x91] == 0 && piVar8[0x90] == 0) {
      local_c = 0;
      local_e = 0;
      local_12 = (int *)CONCAT22(iVar12,piVar8 + 2);
      do {
        uVar14 = (undefined2)((ulong)local_12 >> 0x10);
        piVar8 = (int *)*local_12;
        iVar12 = ((int *)local_12)[1];
        if (iVar12 != 0 || piVar8 != (int *)0x0) {
          do {
            piVar2 = piVar8;
            piVar3 = piVar8 + 1;
            if ((piVar8[2] == param_2) && (piVar8[3] == param_3)) {
              return piVar8 + 5;
            }
            piVar8 = (int *)*piVar2;
            iVar12 = *piVar3;
          } while (*piVar3 != 0 || (int *)*piVar2 != (int *)0x0);
        }
        local_12 = (int *)CONCAT22(uVar14,(int *)local_12 + 2);
        bVar16 = 0xfffe < local_e;
        local_e = local_e + 1;
        local_c = local_c + (uint)bVar16;
      } while ((local_c < 0) || ((local_c < 1 && (local_e < 0x47))));
    }
    else if (((-1 < param_3) && (param_3 <= piVar8[0x93])) &&
            ((param_3 < piVar8[0x93] || (param_2 < (uint)piVar8[0x92])))) {
      return (int *)(*(int *)((int)*(undefined4 *)(piVar8 + 0x90) + param_2 * 4) + 10);
    }
  }
  return (int *)0x0;
}


