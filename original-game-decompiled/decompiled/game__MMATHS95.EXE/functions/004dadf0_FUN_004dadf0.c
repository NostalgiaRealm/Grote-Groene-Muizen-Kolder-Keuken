
/* ==== FUN_004dadf0 @ 004dadf0 ==== 
 * signature: undefined4 __stdcall FUN_004dadf0(int * param_1)
 * body: 004dadf0-004dae8b
 */

uint FUN_004dadf0(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    uVar1 = FUN_004ddfe0(0x16);
    return uVar1 & 0xffffff00;
  }
  iVar3 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_8 = *(int *)(iVar3 + 8);
  local_4 = *(undefined4 *)(iVar3 + 0xc);
  uVar1 = FUN_004da930(param_1,&local_8,&local_c);
  if ((char)uVar1 != '\0') {
    iVar3 = local_c * 0x10 + *param_1;
    FUN_004da7a0(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c),
                 *(uint **)(iVar3 + 0x20));
    uVar2 = FUN_0042b080(param_1,local_c);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


