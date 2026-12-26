
/* ==== FUN_0043aac0 @ 0043aac0 ==== 
 * signature: uint __stdcall FUN_0043aac0(short * param_1, undefined * param_2, short param_3)
 * body: 0043aac0-0043ab7b
 */

uint FUN_0043aac0(short *param_1,undefined *param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar5 = (int)DAT_0051087c;
  if (iVar5 < 2) {
    *param_1 = 0;
  }
  else {
    iVar2 = *DAT_0051086c + iVar5 * -8 + DAT_00510874;
    local_8 = *(int *)(iVar2 + 8);
    local_4 = *(undefined4 *)(iVar2 + 0xc);
    sVar1 = FUN_00417b70(&local_8);
    *param_1 = sVar1;
    if (DAT_005108fc != 0) {
      return CONCAT22(extraout_var,sVar1) & 0xffffff00;
    }
  }
  if (iVar5 < 1) {
    uVar3 = FUN_004ddfe0(0x19);
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar4;
  local_4 = piVar4[1];
  uVar3 = FUN_004177d0(&local_8,param_2,param_1,param_3);
  return uVar3;
}


