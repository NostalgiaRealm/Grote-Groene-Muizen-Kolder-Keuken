
/* ==== FUN_004db130 @ 004db130 ==== 
 * signature: undefined __stdcall FUN_004db130(int * param_1)
 * body: 004db130-004db1fb
 */

void FUN_004db130(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 3) {
    FUN_004ddfe0(0x17);
    return;
  }
  uVar1 = FUN_00435150(2,4,&local_c);
  if ((char)uVar1 != '\0') {
    if ((0 < local_c) && (local_c <= *(int *)(*param_1 + 8))) {
      local_c = local_c + -1;
      iVar2 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
      local_8 = *(int *)(iVar2 + 0x10);
      local_4 = *(undefined4 *)(iVar2 + 0x14);
      FUN_00410bf0(&local_8);
      iVar2 = local_c * 0x10 + *param_1;
      FUN_0040eb40(*(int *)(iVar2 + 0x1c),*(uint **)(iVar2 + 0x20));
      iVar2 = local_c * 0x10 + *param_1;
      *(int *)(iVar2 + 0x1c) = local_8;
      *(undefined4 *)(iVar2 + 0x20) = local_4;
      return;
    }
    FUN_004ddfe0(0x3c);
  }
  return;
}


