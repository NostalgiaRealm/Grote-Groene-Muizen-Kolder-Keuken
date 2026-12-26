
/* ==== FUN_1250_0422 @ 1250:0422 ==== 
 * signature: undefined __stdcall16far FUN_1250_0422(void)
 * body: 1250:0422-1250:044c;1250:044e-1250:049f
 */

void __stdcall16far FUN_1250_0422(int param_1)

{
  int *piVar1;
  undefined2 unaff_SS;
  int *local_6;
  int local_4;
  
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  if (param_1 == 0) {
    *(undefined4 *)&DAT_1610_083e = *(undefined4 *)&DAT_1610_2ac0;
  }
  else {
    piVar1 = (int *)*(int *)&DAT_1610_0838;
    local_4 = *(int *)((int)(undefined4 *)&DAT_1610_0838 + 2);
    local_6 = piVar1;
    if (local_4 != 0 || piVar1 != (int *)0x0) {
      do {
        if (piVar1[0x45] == param_1) {
          *(int **)(undefined4 *)&DAT_1610_083e = piVar1;
          *(int *)((int)(undefined4 *)&DAT_1610_083e + 2) = local_4;
          local_6 = piVar1;
          break;
        }
        local_6 = (int *)*piVar1;
        local_4 = piVar1[1];
        piVar1 = local_6;
      } while (local_4 != 0 || local_6 != (int *)0x0);
    }
  }
  if (local_4 == 0 && local_6 == (int *)0x0) {
    *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xff3f;
  }
  *(undefined4 *)&DAT_1610_2766 = 0;
  return;
}


