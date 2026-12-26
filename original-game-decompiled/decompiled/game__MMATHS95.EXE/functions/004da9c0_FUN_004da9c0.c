
/* ==== FUN_004da9c0 @ 004da9c0 ==== 
 * signature: undefined __stdcall FUN_004da9c0(uint * param_1, char param_2)
 * body: 004da9c0-004daa8e
 */

void FUN_004da9c0(uint *param_1,char param_2)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 3) {
    FUN_004ddfe0(0x17);
    return;
  }
  iVar1 = *DAT_0051086c + -0x18 + DAT_00510874;
  local_10 = *(int *)(iVar1 + 8);
  local_c = *(undefined4 *)(iVar1 + 0xc);
  iVar1 = *DAT_0051086c + -0x18 + DAT_00510874;
  local_8 = *(int *)(iVar1 + 0x10);
  local_4 = *(undefined4 *)(iVar1 + 0x14);
  FUN_00410bf0(&local_10);
  FUN_00410bf0(&local_8);
  if (param_2 != '\0') {
    FUN_004da7d0((int *)param_1,&local_10,&local_14);
    FUN_004399d0(param_1,local_14,&local_10);
    FUN_004299c0();
    return;
  }
  FUN_00426fc0(param_1,&local_10);
  FUN_004299c0();
  return;
}


