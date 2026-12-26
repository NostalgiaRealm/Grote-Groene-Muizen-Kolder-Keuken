
/* ==== FUN_14a8_0dca @ 14a8:0dca ==== 
 * signature: undefined __stdcall16far FUN_14a8_0dca(void)
 * body: 14a8:0dca-14a8:0e10;14a8:0e12-14a8:0e20
 */

void __stdcall16far FUN_14a8_0dca(int param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*(undefined4 *)(param_1 + 4);
  if (*(int *)(*piVar2 + 0x1e) == 0x10) {
    iVar1 = *(int *)(*piVar2 + 0x20);
    if (iVar1 == 0x10) {
      FUN_14a8_05f0(param_1,param_2);
      return;
    }
    if (iVar1 != 0x20) {
      return;
    }
    FUN_14a8_09c8(param_1,param_2);
  }
  return;
}


