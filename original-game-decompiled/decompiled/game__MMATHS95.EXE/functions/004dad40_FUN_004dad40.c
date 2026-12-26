
/* ==== FUN_004dad40 @ 004dad40 ==== 
 * signature: undefined4 __stdcall FUN_004dad40(int * param_1, char param_2)
 * body: 004dad40-004dadec
 */

uint FUN_004dad40(int *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    uVar2 = FUN_004ddfe0(0x16);
    return uVar2 & 0xffffff00;
  }
  iVar4 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_8 = *(int *)(iVar4 + 8);
  local_4 = *(undefined4 *)(iVar4 + 0xc);
  if (param_2 == '\0') {
    uVar2 = FUN_004da8a0(param_1,&local_8,&local_c);
    cVar1 = (char)uVar2;
  }
  else {
    cVar1 = FUN_004da7d0(param_1,&local_8,&local_c);
    uVar2 = CONCAT31(extraout_var,cVar1);
  }
  if (cVar1 != '\0') {
    iVar4 = local_c * 0x10 + *param_1;
    FUN_004da7a0(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c),
                 *(uint **)(iVar4 + 0x20));
    uVar3 = FUN_0042b080(param_1,local_c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}


