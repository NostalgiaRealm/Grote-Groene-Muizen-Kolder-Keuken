
/* ==== FUN_004db200 @ 004db200 ==== 
 * signature: uint __stdcall FUN_004db200(int * param_1, char param_2, int * param_3)
 * body: 004db200-004db26f
 */

uint FUN_004db200(int *param_1,char param_2,int *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    uVar2 = FUN_004ddfe0(0x16);
    return uVar2 & 0xffffff00;
  }
  iVar3 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_8 = *(int *)(iVar3 + 8);
  local_4 = *(undefined4 *)(iVar3 + 0xc);
  if (param_2 != '\0') {
    uVar1 = FUN_004da7d0(param_1,&local_8,param_3);
    return CONCAT31(extraout_var,uVar1);
  }
  uVar2 = FUN_004da8a0(param_1,&local_8,param_3);
  return uVar2;
}


