
/* ==== FUN_004021b0 @ 004021b0 ==== 
 * signature: undefined __stdcall FUN_004021b0(uint * param_1)
 * body: 004021b0-00402382
 */

void FUN_004021b0(uint *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int local_c;
  uint local_8;
  undefined2 local_4;
  
  if ((*DAT_005193e0 & 2) == 0) {
    FUN_0048ec10(*(uint *)(&DAT_00519408 +
                          (uint)(ushort)(((*param_1 & 0x80000000) == 0) - 1 & 2 |
                                         (ushort)((param_1[1] & 0x8000) != 0) |
                                        ((*param_1 & 0x8000) == 0) - 1 & 4) * 4));
  }
  else {
    if (*(int *)(DAT_00512fec + 0x5c) != 0) {
      FUN_0048ac20(0x1b,param_1);
    }
    if (((*(short *)(DAT_00512fec + 0x2a) != (short)*param_1) ||
        (*(short *)((int)param_1 + 2) != *(short *)(DAT_00512fec + 0x2c))) ||
       ((short)param_1[1] != *(short *)(DAT_00512fec + 0x2e))) {
      if (((*DAT_005145d0 == 0) || ((DAT_005192d8 == 0 && (DAT_005193c8 == 0)))) ||
         (8 < DAT_005193f4)) {
        local_4 = (undefined2)param_1[1];
        local_8 = *param_1;
      }
      else {
        local_c = FUN_00409f00((ushort *)param_1);
        *(int *)(DAT_00512fec + 0x54) = local_c;
        FUN_00404e20((int *)0x0,(undefined4 *)0x0);
        FUN_00409f90((ushort)local_c,&local_8);
      }
      iVar1 = DAT_00512fec;
      *(uint *)(DAT_00512fec + 0x2a) = local_8;
      *(undefined2 *)(iVar1 + 0x2e) = local_4;
      if (DAT_005193e0[0x12e] == 1) {
        FUN_0048eb00(&local_8);
      }
      pbVar2 = DAT_005193e0;
      *(uint *)(DAT_005193e0 + 0xf8) = local_8;
      *(undefined2 *)(pbVar2 + 0xfc) = local_4;
      if (((DAT_005192d8 == 0) && (DAT_005193c8 == 0)) || (8 < DAT_005193f4)) {
        uVar3 = FUN_0044b280((ushort *)&local_8);
      }
      else {
        uVar3 = FUN_004080f0((short)local_c);
      }
      *(uint *)(DAT_005193e0 + 0x11e) = uVar3;
      if ((*(int **)(DAT_00512fec + 0x3a) != (int *)0x0) &&
         ((DAT_005193e4 == DAT_00518878 || (DAT_00513794 != 0)))) {
        FUN_00415c90(**(int **)(DAT_00512fec + 0x3a));
        return;
      }
    }
  }
  return;
}


