
/* ==== FUN_00417100 @ 00417100 ==== 
 * signature: undefined __stdcall FUN_00417100(int * param_1, short param_2, undefined1 * param_3)
 * body: 00417100-00417302
 */

void FUN_00417100(int *param_1,short param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  uint local_38 [2];
  short local_30;
  short local_2e;
  short local_2a;
  undefined1 local_28 [6];
  undefined2 local_22;
  undefined1 local_20;
  short local_1e;
  uint local_1c;
  undefined2 local_18;
  undefined1 local_14 [20];
  
  if (param_3 == (undefined1 *)0x0) {
    iVar1 = *param_1;
    if (*(short *)(iVar1 + 0x50) == -1) {
      piVar2 = (int *)FUN_00415cc0(param_1);
      if (piVar2 != (int *)0x0) {
        param_3 = local_14;
        FUN_004173f0((int)local_14,**(int **)(**(int **)(*piVar2 + 0x10) + 4) + 2);
      }
    }
    else {
      local_22 = *(undefined2 *)(iVar1 + 0x4a);
      local_1e = *(short *)(iVar1 + 0x50);
      local_20 = *(undefined1 *)(iVar1 + 0x4c);
      iVar1 = *(int *)(iVar1 + 0x52);
      if (iVar1 == 0) {
        param_3 = local_28;
        local_1c = 0;
        local_18 = 0;
      }
      else if (*(short *)(iVar1 + 6) < 0) {
        param_3 = local_28;
        local_1c = *(uint *)(iVar1 + 0x24);
        local_18 = *(undefined2 *)(iVar1 + 0x28);
      }
      else {
        FUN_0048eb80(*(uint *)(iVar1 + 0x50),&local_1c,local_38);
        param_3 = local_28;
      }
    }
  }
  if (param_2 == 0) {
    DAT_00519654 = DAT_00519654 + -1;
    if (DAT_00519654 == 0) {
      FUN_004165b0(DAT_0050f44e);
      FUN_00416a30(DAT_0050f452);
      FUN_00416a00((ushort)DAT_0050f450);
      FUN_00407dd0(&DAT_0050f454);
      FUN_00401750(DAT_0050f468);
    }
  }
  else {
    if (DAT_00519654 == 0) {
      FUN_00401700(&DAT_0050f468);
      FUN_00401750(*(undefined **)(*param_1 + 0x52));
      DAT_0050f44e = *(short *)(DAT_00512fec + 0x44);
      DAT_0050f452 = *(short *)(DAT_00512fec + 0x4a);
      DAT_0050f450 = *(byte *)(DAT_00512fec + 0x46);
      DAT_0050f454 = *(undefined4 *)(DAT_005193e0 + 0xf2);
      DAT_0050f458 = *(undefined2 *)(DAT_005193e0 + 0xf6);
    }
    DAT_00519654 = DAT_00519654 + 1;
    FUN_004165b0(*(short *)(param_3 + 6));
    FUN_00416a30(*(short *)(param_3 + 10));
    FUN_00416a00((ushort)(byte)param_3[8]);
    FUN_00407dd0((uint *)(param_3 + 0xc));
    FUN_00416930(&local_30);
    DAT_0050f464._2_2_ = local_2a + local_30;
    DAT_0050f464._0_2_ = local_2e + local_2a + local_30 + 1;
    if (DAT_0050f43c._2_2_ < DAT_0050f464._2_2_) {
      DAT_0050f43c._2_2_ = DAT_0050f464._2_2_;
    }
    if ((short)DAT_0050f43c < (short)DAT_0050f464) {
      DAT_0050f43c._0_2_ = (short)DAT_0050f464;
      return;
    }
  }
  return;
}


