
/* ==== FUN_00504d14 @ 00504d14 ==== 
 * signature: undefined __cdecl FUN_00504d14(int param_1, int * param_2, ushort * param_3)
 * body: 00504d14-00504e1d
 */

void __cdecl FUN_00504d14(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_60 [10];
  int local_38;
  int local_34;
  uint local_28;
  uint local_8;
  
  local_8 = (uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      uVar3 = 4;
      goto LAB_00504d51;
    }
    if (iVar2 == 3) {
      uVar3 = 0x11;
      goto LAB_00504d51;
    }
    if (iVar2 == 4) {
      uVar3 = 0x12;
      goto LAB_00504d51;
    }
    if (iVar2 != 5) {
      if (iVar2 == 7) {
        *param_2 = 1;
      }
      else if (iVar2 == 8) {
        uVar3 = 0x10;
        goto LAB_00504d51;
      }
      uVar3 = 0;
      goto LAB_00504d51;
    }
  }
  uVar3 = 8;
LAB_00504d51:
  if (uVar3 != 0) {
    bVar1 = FUN_00501e56(uVar3,(double *)(param_2 + 6),local_8);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_34 = param_2[5];
        local_28 = local_28 & 0xffffffe3 | 3;
        local_38 = param_2[4];
      }
      else {
        local_28 = local_28 & 0xfffffffe;
      }
      FUN_00501b44(local_60,&local_8,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  FUN_005019c1();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_0051d2f8 == 0)) {
    iVar2 = FUN_00504d11();
  }
  if (iVar2 == 0) {
    FUN_00502142(*param_2);
  }
  return;
}


