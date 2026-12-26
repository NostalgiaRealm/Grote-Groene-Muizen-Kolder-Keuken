
/* ==== FUN_11c0_02aa @ 11c0:02aa ==== 
 * signature: undefined __stdcall16far FUN_11c0_02aa(void)
 * body: 11c0:02aa-11c0:031e;11c0:0320-11c0:0396;11c0:0398-11c0:03a1
 */

undefined2 __stdcall16far FUN_11c0_02aa(undefined4 param_1)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 local_8;
  
  local_8 = 1;
  if (*(int *)((int)param_1 + 4) == 0) {
    uVar4 = 1;
    if ((*(long *)((int)param_1 + 0x1c) != 0) && (iVar1 = (*DAT_1610_2a70)(), iVar1 != 0)) {
      uVar4 = 0;
    }
    if ((*(long *)((int)param_1 + 0x20) != 0) && (iVar1 = (*DAT_1610_2a70)(), iVar1 != 0)) {
      uVar4 = 0;
    }
    if (*(long *)((int)param_1 + 0x24) == 0) {
      return uVar4;
    }
    iVar1 = (*DAT_1610_2a70)();
    if (iVar1 == 0) {
      return uVar4;
    }
  }
  else {
    uVar3 = 0;
    if (*(int *)((int)DAT_1610_2a68 + 0x78e) != 0) {
      local_8 = 1;
      plVar2 = (long *)((int)param_1 + 0x3a);
      do {
        if ((*plVar2 != 0) && (iVar1 = (*DAT_1610_2a70)(), iVar1 != 0)) {
          local_8 = 0;
        }
        plVar2 = plVar2 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)DAT_1610_2a68 + 0x78e));
    }
    if (*(int *)((int)param_1 + 0x2a) != 0) {
      return local_8;
    }
  }
  return 0;
}


