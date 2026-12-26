
/* ==== FUN_1260_04ac @ 1260:04ac ==== 
 * signature: undefined __stdcall16far FUN_1260_04ac(void)
 * body: 1260:04ac-1260:04d8;1260:04da-1260:056f
 */

undefined2 __stdcall16far FUN_1260_04ac(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint *unaff_CS;
  uint *puVar5;
  undefined2 unaff_SS;
  int local_6;
  
  if ((param_4 == 0 && param_3 == 0) || (*(int *)(param_3 + 0x6c) != 2)) {
    uVar2 = *(undefined2 *)&DAT_1610_2d14;
  }
  else {
    uVar2 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 0x82) + 0x10);
  }
  puVar5 = unaff_CS;
  if (*(int *)&DAT_1610_0124 == 0) {
    puVar5 = (uint *)&UINT_1610_1740;
    ENABLEWINDOW(unaff_CS,param_2);
  }
  if (param_4 != 0 || param_3 != 0) {
    if (param_1 == 0) {
      iVar4 = *(int *)(param_3 + 0x90);
      local_6 = *(int *)(param_3 + 0x92);
    }
    else {
      local_6 = param_4;
      iVar4 = param_3;
    }
    if (local_6 != 0 || iVar4 != 0) {
      do {
        iVar3 = ISWINDOWVISIBLE(puVar5,*(undefined2 *)
                                        ((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x82) + 0x10));
        if (iVar3 != 0) {
          ENABLEWINDOW((uint *)&UINT_1610_1740,param_2);
        }
        puVar5 = (uint *)&UINT_1610_1740;
        if (*(int *)&DAT_1610_0124 != 0) {
          return uVar2;
        }
        piVar1 = (int *)(iVar4 + 0x90);
        local_6 = *(int *)(iVar4 + 0x92);
        iVar4 = *piVar1;
      } while (local_6 != 0 || *piVar1 != 0);
    }
  }
  return uVar2;
}


