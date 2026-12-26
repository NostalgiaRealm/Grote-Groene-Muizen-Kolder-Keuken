
/* ==== FUN_00447f70 @ 00447f70 ==== 
 * signature: undefined4 __stdcall FUN_00447f70(undefined4 * param_1, short param_2, uint * param_3)
 * body: 00447f70-0044810c
 */

uint FUN_00447f70(undefined4 *param_1,short param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  short local_6;
  
  iVar1 = *DAT_0051a670 + -0x152 + *(short *)(*(int *)*param_1 + 8 + param_2 * 0x18) * 0x166;
  iVar7 = FUN_00410d10(param_3);
  if (iVar7 < 1) {
    uVar8 = FUN_0040eb00(param_3);
    return uVar8 & 0xffff0000;
  }
  FUN_0042f150((int *)param_3);
  FUN_0041fb50((undefined4 *)(iVar1 + 0x138));
  piVar9 = FUN_00423250(0x1a,6,1);
  local_6 = 0;
  *(int **)(iVar1 + 0x138) = piVar9;
  uVar10 = FUN_00448380((int *)param_3);
  if (0 < (short)uVar10) {
    do {
      piVar9 = FUN_0042f0e0((int *)param_3,local_6);
      puVar6 = (undefined1 *)*piVar9;
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      if (piVar9 == (int *)0x0) {
        return CONCAT22((short)((uint)puVar6 >> 0x10),0x13);
      }
      iVar7 = (int)local_6;
      uVar10 = FUN_004232b0(*(uint **)(iVar1 + 0x138),iVar7);
      if ((char)uVar10 == '\0') {
        return CONCAT22((short)((uint)uVar10 >> 0x10),1);
      }
      bVar5 = *(byte *)(*piVar9 + 2);
      if (bVar5 == 0xff) {
        uVar8 = 0xffffffff;
        pcVar12 = (char *)(*piVar9 + 3);
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8 - 1;
      }
      else {
        uVar8 = (uint)bVar5;
      }
      puVar11 = (undefined4 *)FUN_00410fa0(uVar8 + 2,1);
      FUN_00427d00((byte *)(*piVar9 + 2),(void *)*puVar11);
      local_6 = local_6 + 1;
      iVar7 = iVar7 * 6;
      *(undefined4 **)(**(int **)(iVar1 + 0x138) + 0x16 + iVar7) = puVar11;
      *(short *)(**(int **)(iVar1 + 0x138) + 0x14 + iVar7) = -CONCAT11(uVar3,uVar4);
      uVar10 = FUN_00448380((int *)param_3);
    } while (local_6 < (short)uVar10);
  }
  uVar8 = FUN_0040eb00(param_3);
  return uVar8 & 0xffff0000;
}


