
/* ==== FUN_00416a70 @ 00416a70 ==== 
 * signature: uint __stdcall FUN_00416a70(byte param_1, int param_2, short * param_3)
 * body: 00416a70-00416b50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00416a70(byte param_1,int param_2,short *param_3)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_10;
  uint *local_c;
  int local_8;
  uint *local_4;
  
  if ((param_1 & 0xf) == 6) {
    local_8 = DAT_00510878;
    local_4 = _DAT_0051087c;
    FUN_0040e3a0();
  }
  if (param_2 != 0) {
    uVar2 = FUN_004183f0(param_2);
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
  }
  local_10 = DAT_00510878;
  local_c = _DAT_0051087c;
  FUN_0040e3a0();
  if ((param_1 & 0xf) == 6) {
    sVar1 = FUN_00417b70(&local_8);
    *param_3 = sVar1;
    if (DAT_005108fc != 0) {
      return CONCAT22(extraout_var,sVar1) & 0xffffff00;
    }
    FUN_0040eb40(local_8,local_4);
    uVar3 = FUN_004177d0(&local_10,FUN_00417c80,param_3,0x23);
    uVar4 = FUN_0040eb40(local_10,local_c);
    return CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar3);
  }
  param_3[1] = -1;
  *param_3 = (short)local_c;
  return CONCAT31((int3)((uint)local_c >> 8),1);
}


