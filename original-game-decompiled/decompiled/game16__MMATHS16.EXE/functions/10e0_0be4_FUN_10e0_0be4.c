
/* ==== FUN_10e0_0be4 @ 10e0:0be4 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0be4(void)
 * body: 10e0:0be4-10e0:0c5c
 */

void __stdcall16far FUN_10e0_0be4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_4;
  
  if ((*(int *)&DAT_1610_0928 == 0) && (*(int *)&DAT_1610_0926 == 0)) {
    if (param_1 == 0) {
      *(undefined2 *)0x94c = 1;
      return;
    }
    FUN_10e0_0bca(0x1610);
    piVar1 = (int *)*(undefined4 *)&DAT_1610_28fc;
    local_4 = ((int *)piVar1)[1];
    iVar2 = *piVar1;
    if (local_4 != 0 || *piVar1 != 0) {
      do {
        FUN_1230_1588(*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x10));
        piVar1 = (int *)(iVar2 + 0x90);
        local_4 = *(int *)(iVar2 + 0x92);
        iVar2 = *piVar1;
      } while (local_4 != 0 || *piVar1 != 0);
    }
    *(undefined2 *)0x94c = 0;
  }
  return;
}


