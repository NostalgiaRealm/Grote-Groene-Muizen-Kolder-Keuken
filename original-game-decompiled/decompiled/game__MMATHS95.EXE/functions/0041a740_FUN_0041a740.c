
/* ==== FUN_0041a740 @ 0041a740 ==== 
 * signature: undefined __stdcall FUN_0041a740(int param_1, short param_2, uint * param_3, short param_4)
 * body: 0041a740-0041a8bb
 */

void FUN_0041a740(int param_1,short param_2,uint *param_3,short param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  ushort uVar10;
  bool bVar11;
  uint local_20;
  short local_8 [4];
  
  puVar2 = (uint *)**(undefined4 **)(param_1 + 0x10);
  uVar9 = FUN_0040ec10((short)*(char *)(param_1 + 0xe));
  if ((char)uVar9 != '\0') {
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
    puVar1 = puVar2 + 2;
    uVar5 = *(undefined4 *)((int)puVar2 + 0x52);
    uVar6 = *puVar1;
    uVar7 = puVar2[3];
    local_20 = *param_3;
    uVar8 = param_3[1];
    *puVar2 = local_20;
    puVar2[1] = uVar8;
    *puVar1 = local_20;
    puVar2[3] = uVar8;
    if (*(char *)(param_1 + 0x1b) != '\0') {
      *(short *)puVar2 = (short)*puVar2 - *(short *)(param_1 + 0x24);
    }
    FUN_00401700((undefined4 *)((int)puVar2 + 0x52));
    uVar10 = FUN_00401be0((short *)puVar2,(short *)(*(int *)((int)puVar2 + 0x52) + 0x10),local_8);
    if ((char)uVar10 != '\0') {
      if (DAT_00512580 != '\0') {
        FUN_004021b0((uint *)(param_1 + 0x1e));
      }
      FUN_00414320(&DAT_00510f12);
      if (param_4 == 0x24) {
        param_4 = 1;
      }
      if ((((DAT_00512ab0 == '\0') && (param_4 != 1)) && (param_4 != 2)) &&
         ((param_4 != 0 && (param_4 != 3)))) {
        param_4 = 1;
      }
      FUN_00418490(param_4);
      *(short *)((int)puVar2 + 0x4e) = param_4;
      if (param_2 == 1) {
        bVar11 = *(short *)(**(int **)(param_1 + 0x10) + 0x4e) != 0;
        if (bVar11) {
          local_20 = FUN_004110d0(1,0x10,0);
        }
        FUN_004194b0(local_8,*(int **)(param_1 + 0x10));
        if (bVar11) {
          FUN_004110d0(1,0x10,local_20);
        }
      }
      *(short *)((int)puVar2 + 0x4e) = 1;
      FUN_00418490(1);
      if (DAT_00512580 != '\0') {
        FUN_00408070();
      }
    }
    *puVar2 = uVar3;
    puVar2[1] = uVar4;
    *puVar1 = uVar6;
    puVar2[3] = uVar7;
    *(undefined4 *)((int)puVar2 + 0x52) = uVar5;
  }
  return;
}


