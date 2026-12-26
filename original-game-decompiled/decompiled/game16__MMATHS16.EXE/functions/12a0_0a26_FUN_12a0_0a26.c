
/* ==== FUN_12a0_0a26 @ 12a0:0a26 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0a26(void)
 * body: 12a0:0a26-12a0:0a7d
 */

void __stdcall16far FUN_12a0_0a26(int param_1)

{
  long *plVar1;
  undefined4 local_6;
  
  *(undefined2 *)(param_1 * 2 + 0x6108) = 0xffff;
  *(undefined4 *)(param_1 * 4 + 0x6188) = 0xffffffff;
  plVar1 = (long *)(param_1 * 4 + 0x6288);
  local_6 = (long *)CONCAT22(DAT_1610_1e34,plVar1);
  if (*plVar1 != 0) {
    FUN_1138_005a(*plVar1);
    *local_6 = 0;
  }
  return;
}


