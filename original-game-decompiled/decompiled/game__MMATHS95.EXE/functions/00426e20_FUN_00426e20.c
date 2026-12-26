
/* ==== FUN_00426e20 @ 00426e20 ==== 
 * signature: bool __stdcall FUN_00426e20(undefined4 * param_1)
 * body: 00426e20-00426f4e
 */

bool FUN_00426e20(undefined4 *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = true;
  if (param_1[0x13] != 0) {
    iVar3 = FUN_00426f50(param_1 + 0x20);
    param_1[0x14] = iVar3;
  }
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    if ((*(int *)((int)param_1 + 0xa6) != 0) || (param_1[0x13] == 0)) goto LAB_00426f05;
    if ((int)param_1[0x14] < (int)param_1[0x1f]) {
      bVar4 = false;
      goto LAB_00426f05;
    }
    bVar1 = FUN_00426da0();
    if (!bVar1) {
      bVar4 = false;
      iVar3 = param_1[0x1e];
      param_1[0x1e] = param_1[0x1d] + iVar3;
      param_1[0x1f] = param_1[0x1d] + iVar3 >> 0x10;
      goto LAB_00426f05;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0xa6) != 0) goto LAB_00426f05;
    if (param_1[0x13] != 0) {
      if ((int)param_1[0x14] < (int)param_1[0x1f]) {
        bVar4 = false;
        goto LAB_00426f05;
      }
      iVar3 = param_1[0x1f] + 5;
      param_1[0x1f] = iVar3;
      if (30000 < iVar3) {
        bVar4 = true;
        goto LAB_00426f05;
      }
    }
    iVar3 = FUN_004ba270((int *)*param_1,param_1 + 1,param_1 + 9,param_1 + 0x16,param_1 + 0x11);
    bVar4 = iVar3 != 0;
    if (!bVar4) goto LAB_00426f05;
  }
  *(undefined4 *)((int)param_1 + 0xa6) = 1;
LAB_00426f05:
  if (((*(int *)((int)param_1 + 0xa2) == 0) && (param_1[0x13] != 0)) &&
     ((int)param_1[0x1a] < (int)param_1[0x14])) {
    bVar2 = FUN_0043ba00(0x512b90);
    *(uint *)((int)param_1 + 0xa2) = (uint)bVar2;
    if (bVar2 == 0) {
      bVar4 = false;
      iVar3 = param_1[0x1c];
      param_1[0x1c] = param_1[0x1b] + iVar3;
      param_1[0x1a] = param_1[0x1b] + iVar3 >> 0x10;
    }
  }
  return bVar4;
}


