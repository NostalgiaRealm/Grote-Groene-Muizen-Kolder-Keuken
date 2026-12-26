
/* ==== FUN_1300_14e2 @ 1300:14e2 ==== 
 * signature: undefined __stdcall16far FUN_1300_14e2(void)
 * body: 1300:14e2-1300:160d
 */

void __stdcall16far FUN_1300_14e2(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_DX;
  uint *puVar5;
  int local_8;
  
  puVar5 = (uint *)0x1028;
  iVar2 = FUN_1028_095e();
  if (iVar2 != (int)param_1) {
    return;
  }
  if (in_DX != param_1._2_2_) {
    return;
  }
  uVar1 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x82) + 0x10);
  local_8 = FUN_1300_1450();
  if (0 < local_8) {
    iVar2 = FUN_1300_1212(local_8,0,0,uVar1,param_1);
    if ((iVar2 != 0) && (iVar3 = FUN_1300_1496(iVar2,uVar1), iVar3 != 0)) {
      puVar5 = (uint *)&UINT_1610_1740;
      iVar3 = ISWINDOWVISIBLE(0x1028,iVar2);
      if (iVar3 != 0) {
        puVar5 = (uint *)&UINT_1610_1740;
        iVar2 = ISWINDOWENABLED((uint *)&UINT_1610_1740,iVar2);
        if (iVar2 != 0) goto LAB_1300_1556;
      }
    }
    local_8 = 0;
  }
LAB_1300_1556:
  if (local_8 != 0) goto LAB_1300_15d4;
  if (*(int *)((int)param_1 + 0xa8) < 1) {
    if (0 < *(int *)((int)param_1 + 0xa6)) {
      local_8 = *(int *)((int)param_1 + 0xa6);
    }
  }
  else {
    local_8 = *(int *)((int)param_1 + 0xa8);
  }
  if (0 < local_8) {
    iVar2 = FUN_1300_1212(local_8,0,uVar1,(int)param_1,param_1._2_2_);
    if ((iVar2 != 0) && (iVar3 = ISWINDOWVISIBLE(puVar5,iVar2), iVar3 != 0)) {
      puVar5 = (uint *)&UINT_1610_1740;
      iVar3 = iVar2;
      iVar4 = ISWINDOWENABLED();
      if (iVar4 != 0) {
        SETFOCUS((uint *)&UINT_1610_1740,iVar2,puVar5,iVar3);
        goto LAB_1300_15bf;
      }
    }
    local_8 = 0;
  }
LAB_1300_15bf:
  if (local_8 < 1) {
    FUN_1300_12c6(1,uVar1,(int)param_1,param_1._2_2_);
  }
LAB_1300_15d4:
  if ((0 < local_8) && (*(int *)((int)param_1 + 0xa6) != local_8)) {
    FUN_1300_003a(local_8,(int)param_1,param_1._2_2_);
    FUN_1300_0384();
  }
  return;
}


