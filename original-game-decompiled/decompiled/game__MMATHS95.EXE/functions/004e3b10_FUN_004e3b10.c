
/* ==== FUN_004e3b10 @ 004e3b10 ==== 
 * signature: short __stdcall FUN_004e3b10(uint * param_1, uint * param_2)
 * body: 004e3b10-004e3c82
 */

short FUN_004e3b10(uint *param_1,uint *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar1 = DAT_0051087c;
  local_10._0_2_ = 1;
  if (DAT_0051087c < 1) {
    local_c = 0x10001;
    uVar2 = FUN_00417c00();
    local_10 = CONCAT22(local_10._2_2_,(short)uVar2);
    iVar3 = FUN_004ea160((short)uVar2);
    local_10 = CONCAT22((short)iVar3,(short)local_10);
  }
  else {
    puVar4 = (undefined4 *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    local_8 = *puVar4;
    local_4 = puVar4[1];
    local_c = local_c & 0xffff0000;
    FUN_004176e0(&local_8,FUN_0043abc0,(short *)&local_c);
    if (DAT_005108fc != 0) {
      return DAT_005108fc;
    }
    if (sVar1 < 2) {
      local_10 = local_c;
    }
    else {
      iVar3 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
      local_8 = *(undefined4 *)(iVar3 + 8);
      local_4 = *(undefined4 *)(iVar3 + 0xc);
      local_10 = (uint)local_10._2_2_ << 0x10;
      FUN_004176e0(&local_8,FUN_0043abc0,(short *)&local_10);
    }
  }
  FUN_00417820((short *)&local_c);
  FUN_00417820((short *)&local_10);
  if ((-1 < (int)local_c) && (-1 < (int)local_10)) {
    iVar3 = FUN_004ea160((short)local_c);
    if (local_c._2_2_ <= iVar3) {
      iVar3 = FUN_004ea160((short)local_10);
      if ((short)local_10._2_2_ <= iVar3) {
        *param_1 = local_c;
        *param_2 = local_10;
        return 0;
      }
    }
  }
  FUN_004ddfe0(0x24);
  return 0x24;
}


