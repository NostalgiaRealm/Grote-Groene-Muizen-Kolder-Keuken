
/* ==== FUN_004d7de0 @ 004d7de0 ==== 
 * signature: undefined __stdcall FUN_004d7de0(uint * param_1, char param_2)
 * body: 004d7de0-004d7e59
 */

void FUN_004d7de0(uint *param_1,char param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  if (param_2 != '\0') {
    *(undefined ***)*param_1 = &PTR_FUN_0051b420;
  }
  iVar1 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
  local_8 = *(int *)(iVar1 + 8);
  local_4 = *(undefined4 *)(iVar1 + 0xc);
  FUN_00410bf0(&local_8);
  FUN_00426fc0(param_1,&local_8);
  FUN_004299c0();
  return;
}


