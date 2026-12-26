
/* ==== FUN_1600_812c @ 1600:812c ==== 
 * signature: undefined __cdecl16far FUN_1600_812c(void)
 * body: 1600:812c-1600:8150;1600:8152-1600:822a;1600:822c-1600:829e
 */

int * __cdecl16far FUN_1600_812c(undefined4 *param_1,undefined2 param_2,byte *param_3,uint param_4)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined2 uVar14;
  bool bVar15;
  bool bVar16;
  long lVar17;
  undefined4 local_12;
  long local_a;
  int *local_6;
  uint local_4;
  
  if ((int)param_4 < 0x105) {
    uVar13 = (undefined2)((ulong)param_3 >> 0x10);
    pbVar10 = (byte *)param_3;
    local_a = 0;
    local_4 = param_4;
    pbVar11 = pbVar10;
    uVar7 = param_4;
    while( true ) {
      if (uVar7 == 0) break;
      lVar17 = FUN_1008_0172(local_a,0x21,0);
      local_a = lVar17 + (ulong)*pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar7 = uVar7 - 1;
    }
    iVar5 = FUN_1008_7002(&local_a,0x47,0);
    piVar9 = (int *)(param_1 + iVar5 + 1);
    local_12 = (int *)CONCAT22(param_2,piVar9);
    local_4 = piVar9[1];
    uVar14 = 0x1610;
    iVar5 = local_4;
    piVar6 = (int *)*piVar9;
    if (local_4 != 0 || (int *)*piVar9 != (int *)0x0) {
      do {
        local_6 = piVar6;
        if (local_6[4] == param_4) {
          pbVar11 = (byte *)(local_6 + 5);
          uVar7 = param_4 >> 1;
          bVar15 = true;
          pbVar12 = pbVar10;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pbVar3 = pbVar12;
            pbVar12 = pbVar12 + 2;
            pbVar2 = pbVar11;
            pbVar11 = pbVar11 + 2;
            bVar15 = *(int *)pbVar2 == *(int *)pbVar3;
          } while (bVar15);
          bVar16 = false;
          if (bVar15) {
            iVar8 = uVar7 + ((param_4 & 1) != 0);
            bVar16 = iVar8 == 0;
            do {
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
              pbVar3 = pbVar12;
              pbVar12 = pbVar12 + 1;
              pbVar2 = pbVar11;
              pbVar11 = pbVar11 + 1;
              bVar16 = *pbVar2 == *pbVar3;
            } while (bVar16);
          }
          if (bVar16) {
            return local_6;
          }
        }
        piVar6 = (int *)*local_6;
        piVar1 = local_6 + 1;
        uVar14 = unaff_SS;
        iVar5 = *piVar1;
        local_6 = piVar6;
      } while (*piVar1 != 0 || piVar6 != (int *)0x0);
    }
    iVar5 = 0;
    piVar6 = (int *)FUN_1600_80c2(param_1,param_2,pbVar10,uVar13,param_4);
    if (iVar5 != 0 || piVar6 != (int *)0x0) {
      iVar8 = piVar9[1];
      *piVar6 = *local_12;
      piVar6[1] = iVar8;
      *local_12 = (int)piVar6;
      piVar9[1] = iVar5;
      if (*(int *)((int)param_1 + 0x122) != 0 || *(int *)(param_1 + 0x48) != 0) {
        puVar4 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x10);
        local_4 = iVar5;
        (*(code *)*puVar4)(0x1008,*(undefined2 *)param_1,*(undefined2 *)((int)param_1 + 2),
                           *(undefined2 *)(param_1 + 0x48),*(undefined2 *)((int)param_1 + 0x122));
        *(undefined2 *)((int)param_1 + 0x122) = 0;
        *(undefined2 *)(param_1 + 0x48) = 0;
        *(undefined2 *)((int)param_1 + 0x126) = 0;
        *(undefined2 *)(param_1 + 0x49) = 0;
      }
      return piVar6;
    }
  }
  return (int *)0x0;
}


