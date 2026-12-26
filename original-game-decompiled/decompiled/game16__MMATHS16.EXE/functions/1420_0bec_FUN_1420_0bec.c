
/* ==== FUN_1420_0bec @ 1420:0bec ==== 
 * signature: undefined __stdcall16far FUN_1420_0bec(void)
 * body: 1420:0bec-1420:0c17
 */

undefined2 __stdcall16far FUN_1420_0bec(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (DAT_1610_2e1f != '\0') {
    uVar1 = FUN_1600_11a2(param_1,param_2);
    return uVar1;
  }
  return *(undefined2 *)(param_1 + 2);
}


