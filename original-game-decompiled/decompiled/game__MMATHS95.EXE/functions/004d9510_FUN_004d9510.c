
/* ==== FUN_004d9510 @ 004d9510 ==== 
 * signature: undefined __stdcall FUN_004d9510(int * param_1, short param_2, short * param_3)
 * body: 004d9510-004d958b
 */

void FUN_004d9510(int *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  short local_c [2];
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  uVar1 = FUN_00435150(2,8,(int *)local_c);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_004d94d0(local_c[0],param_2,param_3);
    if (-1 < iVar2) {
      iVar2 = iVar2 * 8 + *param_1;
      local_8 = *(int *)(iVar2 + 0x14);
      local_4 = *(undefined4 *)(iVar2 + 0x18);
      FUN_00410bf0(&local_8);
      FUN_004106f0(&local_8);
    }
  }
  return;
}


