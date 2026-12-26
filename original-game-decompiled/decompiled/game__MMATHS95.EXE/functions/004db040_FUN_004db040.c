
/* ==== FUN_004db040 @ 004db040 ==== 
 * signature: uint __stdcall FUN_004db040(int * param_1, char param_2, undefined4 * param_3)
 * body: 004db040-004db0d1
 */

uint FUN_004db040(int *param_1,char param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c == 2) {
    iVar4 = *DAT_0051086c + -0x10 + DAT_00510874;
    local_8 = *(int *)(iVar4 + 8);
    local_4 = *(undefined4 *)(iVar4 + 0xc);
    if (param_2 == '\0') {
      uVar3 = FUN_004da8a0(param_1,&local_8,&local_c);
      cVar2 = (char)uVar3;
    }
    else {
      cVar2 = FUN_004da7d0(param_1,&local_8,&local_c);
      uVar3 = CONCAT31(extraout_var,cVar2);
    }
    if (cVar2 != '\0') {
      iVar4 = local_c * 0x10 + *param_1;
      uVar1 = *(undefined4 *)(iVar4 + 0x20);
      *param_3 = *(undefined4 *)(iVar4 + 0x1c);
      param_3[1] = uVar1;
    }
    return uVar3;
  }
  uVar3 = FUN_004ddfe0(0x16);
  return uVar3 & 0xffffff00;
}


