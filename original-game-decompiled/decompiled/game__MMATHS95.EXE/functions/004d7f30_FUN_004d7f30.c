
/* ==== FUN_004d7f30 @ 004d7f30 ==== 
 * signature: undefined4 __stdcall FUN_004d7f30(int * param_1, char param_2)
 * body: 004d7f30-004d7fd5
 */

uint FUN_004d7f30(int *param_1,char param_2)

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
    uVar2 = FUN_004d7b30(param_1,&local_8,&local_c);
    cVar1 = (char)uVar2;
  }
  else {
    cVar1 = FUN_004d7a50(param_1,&local_8,&local_c);
    uVar2 = CONCAT31(extraout_var,cVar1);
  }
  if (cVar1 != '\0') {
    iVar4 = local_c * 8 + *param_1;
    FUN_0040eb40(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18));
    uVar3 = FUN_0042b080(param_1,local_c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}


