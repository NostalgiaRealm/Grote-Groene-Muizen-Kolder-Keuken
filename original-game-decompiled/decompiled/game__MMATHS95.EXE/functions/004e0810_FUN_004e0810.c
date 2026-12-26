
/* ==== FUN_004e0810 @ 004e0810 ==== 
 * signature: uint * __stdcall FUN_004e0810(uint * param_1)
 * body: 004e0810-004e094e
 */

uint * FUN_004e0810(uint *param_1)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  short sVar8;
  byte *pbVar9;
  short local_116;
  short local_114;
  byte local_108 [264];
  
  local_116 = -1;
  iVar2 = FUN_00410d10(param_1);
  if (iVar2 >= 2) {
    local_116 = FUN_004e00c0(param_1);
  }
  sVar8 = 0;
  puVar3 = (uint *)FUN_00410fa0(0,1);
  sVar1 = *(short *)(*DAT_00510950 + 0xc);
  if (0 < sVar1) {
    do {
      iVar5 = sVar8 * 0xc + *DAT_00510950;
      local_114 = (short)*(undefined4 *)(iVar5 + 0x14);
      if (((local_114 != -1) && (*(int *)(iVar5 + 0x18) == 3)) &&
         ((iVar2 < 2 || (*(int *)(**(int **)(iVar5 + 0x1c) + 0xc) == (int)local_116)))) {
        FUN_004de260(DAT_00510888,local_114,local_108);
        FUN_00428fa0(&DAT_0051b5e0,local_108);
        if (local_108[0] == 0xff) {
          pbVar9 = local_108;
          uVar6 = 0xffffffff;
          do {
            pbVar9 = pbVar9 + 1;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
          } while (*pbVar9 != 0);
          sVar7 = ~uVar6 - 1;
        }
        else {
          sVar7 = (size_t)local_108[0];
        }
        puVar4 = FUN_004f45d0(puVar3,local_108 + 1,sVar7);
        if (puVar4 == (uint *)0x0) {
          FUN_004ddfe0(2);
          FUN_0040eb00(puVar3);
          return (uint *)0x0;
        }
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < sVar1);
  }
  local_108[1] = 0;
  local_108[0] = 0;
  FUN_004f45d0(puVar3,local_108,1);
  return puVar3;
}


