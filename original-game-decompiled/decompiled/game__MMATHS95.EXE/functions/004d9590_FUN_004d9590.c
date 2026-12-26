
/* ==== FUN_004d9590 @ 004d9590 ==== 
 * signature: undefined __stdcall FUN_004d9590(int * param_1, short param_2, short * param_3)
 * body: 004d9590-004d9652
 */

void FUN_004d9590(int *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short local_c [2];
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 3) {
    FUN_004ddfe0(0x17);
    return;
  }
  uVar1 = FUN_00435150(2,8,(int *)local_c);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_004d94d0(local_c[0],param_2,param_3);
    if (-1 < iVar2) {
      iVar3 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
      local_8 = *(int *)(iVar3 + 0x10);
      local_4 = *(undefined4 *)(iVar3 + 0x14);
      FUN_00410bf0(&local_8);
      iVar3 = *param_1 + iVar2 * 8;
      FUN_0040eb40(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18));
      iVar2 = *param_1 + iVar2 * 8;
      *(int *)(iVar2 + 0x14) = local_8;
      *(undefined4 *)(iVar2 + 0x18) = local_4;
      FUN_00411c20(4,0);
    }
  }
  return;
}


