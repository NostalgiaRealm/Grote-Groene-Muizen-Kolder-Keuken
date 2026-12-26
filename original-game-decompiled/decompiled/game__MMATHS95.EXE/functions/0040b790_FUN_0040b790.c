
/* ==== FUN_0040b790 @ 0040b790 ==== 
 * signature: undefined4 __stdcall FUN_0040b790(int param_1, short param_2)
 * body: 0040b790-0040b7bb
 */

undefined4 FUN_0040b790(int param_1,short param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xe) == param_2) {
    return 1;
  }
  uVar1 = FUN_00421df0(param_1,0x1a,(int)param_2,0);
  return uVar1;
}


