
/* ==== FUN_10c0_00fe @ 10c0:00fe ==== 
 * signature: undefined __stdcall16far FUN_10c0_00fe(void)
 * body: 10c0:00fe-10c0:0110;10c0:0112-10c0:0121
 */

undefined1 __stdcall16far FUN_10c0_00fe(undefined4 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == 7) && (((int *)piVar1)[2] == 1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


