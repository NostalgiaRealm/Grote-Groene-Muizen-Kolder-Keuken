
/* ==== FUN_00407dd0 @ 00407dd0 ==== 
 * signature: undefined __stdcall FUN_00407dd0(uint * param_1)
 * body: 00407dd0-00407fa7
 */

void FUN_00407dd0(uint *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int local_c;
  uint local_8;
  undefined2 local_4;
  
  if ((*DAT_005193e0 & 2) == 0) {
    FUN_0048ee90(*(uint *)(&DAT_00519408 +
                          (uint)(ushort)(((*param_1 & 0x80000000) == 0) - 1 & 2 |
                                         (ushort)((param_1[1] & 0x8000) != 0) |
                                        ((*param_1 & 0x8000) == 0) - 1 & 4) * 4));
  }
  else {
    if (*(int *)(DAT_00512fec + 0x5c) != 0) {
      FUN_0048ac20(0x1a,param_1);
    }
    if (((*(short *)(DAT_00512fec + 0x24) != (short)*param_1) ||
        (*(short *)(DAT_00512fec + 0x26) != *(short *)((int)param_1 + 2))) ||
       (*(short *)(DAT_00512fec + 0x28) != (short)param_1[1])) {
      if (((*DAT_005145d0 == 0) || ((DAT_005192d8 == 0 && (DAT_005193c8 == 0)))) ||
         (8 < DAT_005193f4)) {
        local_4 = (undefined2)param_1[1];
        local_8 = *param_1;
      }
      else {
        local_c = FUN_00409f00((ushort *)param_1);
        *(int *)(DAT_00512fec + 0x50) = local_c;
        FUN_00404e20((int *)0x0,(undefined4 *)0x0);
        FUN_00409f90((ushort)local_c,&local_8);
      }
      iVar1 = DAT_00512fec;
      *(uint *)(DAT_00512fec + 0x24) = local_8;
      *(undefined2 *)(iVar1 + 0x28) = local_4;
      if (DAT_005193e0[0x12e] == 1) {
        FUN_0048eb00(&local_8);
      }
      pbVar2 = DAT_005193e0;
      *(uint *)(DAT_005193e0 + 0xf2) = local_8;
      *(undefined2 *)(pbVar2 + 0xf6) = local_4;
      if (((DAT_005192d8 == 0) && (DAT_005193c8 == 0)) || (8 < DAT_005193f4)) {
        uVar3 = FUN_0044b280((ushort *)&local_8);
      }
      else {
        uVar3 = FUN_004080f0((short)local_c);
      }
      *(uint *)(DAT_005193e0 + 0x116) = uVar3;
      DAT_005193e0[0x48] = DAT_005193e0[0x48] | 1;
      if ((*(int **)(DAT_00512fec + 0x3a) != (int *)0x0) &&
         ((DAT_005193e4 == DAT_00518878 || (DAT_00513794 != 0)))) {
        FUN_00415c90(**(int **)(DAT_00512fec + 0x3a));
        return;
      }
    }
  }
  return;
}


