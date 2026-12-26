
/* ==== FUN_12a8_01fa @ 12a8:01fa ==== 
 * signature: undefined __stdcall16far FUN_12a8_01fa(void)
 * body: 12a8:01fa-12a8:0228;12a8:022a-12a8:0244
 */

undefined2 __stdcall16far FUN_12a8_01fa(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  piVar2 = (int *)(param_1 * 2 + 0x6108);
  local_6 = (int *)CONCAT22(*(undefined2 *)&DAT_1610_1e36,piVar2);
  if (*piVar2 < 1) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = _LCLOSE();
  }
  *local_6 = 0;
  FUN_12a0_0a26(param_1);
  return uVar1;
}


