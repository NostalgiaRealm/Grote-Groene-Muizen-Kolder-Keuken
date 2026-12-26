
/* ==== FUN_004d4340 @ 004d4340 ==== 
 * signature: undefined __stdcall FUN_004d4340(undefined4 param_1, short param_2)
 * body: 004d4340-004d43dd
 */

void FUN_004d4340(undefined *param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*DAT_005105dc + 0x14 + param_2 * 0xc);
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    FUN_004461e0(param_1);
    FUN_00436be0();
    return;
  }
  if (iVar2 == 2) {
    if ((param_2 != 7) && (param_2 != 8)) {
      FUN_004d55b0(0x24);
      return;
    }
    FUN_004461e0(param_1);
    if ((DAT_005107e8 == 0) && (param_2 == 7)) {
      FUN_00436be0();
      return;
    }
  }
  else {
    if (iVar2 != 3) {
      FUN_004d55b0(0x25);
      return;
    }
    (*(code *)piVar1[2])(param_1,*(undefined2 *)((int)piVar1 + 6));
  }
  return;
}


