
/* ==== FUN_0043c0e0 @ 0043c0e0 ==== 
 * signature: undefined4 __stdcall FUN_0043c0e0(int * param_1, char param_2, short param_3, undefined4 * param_4)
 * body: 0043c0e0-0043c1f8
 */

undefined4 FUN_0043c0e0(int *param_1,char param_2,short param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar2 = (int)param_3;
  uVar1 = *(undefined4 *)(*param_1 + 8);
  local_4 = uVar1;
  if (iVar2 == 0x294) {
    if (param_2 == '\0') {
      local_4._2_2_ = (short)((uint)uVar1 >> 0x10);
      *param_4 = 4;
      param_4[1] = (int)local_4._2_2_;
      return CONCAT31((int3)(char)((uint)uVar1 >> 0x18),1);
    }
  }
  else if (iVar2 == 0x295) {
    if (param_2 == '\0') {
      local_4._0_2_ = (short)uVar1;
      *param_4 = 4;
      param_4[1] = (int)(short)local_4;
      return CONCAT31((int3)(char)((uint)uVar1 >> 8),1);
    }
  }
  else {
    iVar2 = FUN_0043c2d0(&local_4,param_2,iVar2,param_4);
    if (iVar2 == 0) {
      return 1;
    }
    if ((param_3 == 0x46) || (param_3 == 0x197)) {
      if (param_2 == '\0') {
        *param_4 = 8;
        param_4[1] = 0x28;
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
    else if (iVar2 != -0x7ffbf82a) {
      if (iVar2 != -0x7ffbf82b) {
        uVar1 = FUN_004e83b0(iVar2);
        uVar1 = FUN_004ddfe0((short)uVar1);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      return 0x80040700;
    }
  }
  uVar1 = FUN_004de000(0x39);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


