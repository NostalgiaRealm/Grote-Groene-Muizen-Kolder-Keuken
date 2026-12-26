
/* ==== FUN_1388_1b6e @ 1388:1b6e ==== 
 * signature: undefined __stdcall16far FUN_1388_1b6e(void)
 * body: 1388:1b6e-1388:1ba0;1388:1ba2-1388:1bc8
 */

undefined2 __stdcall16far
FUN_1388_1b6e(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  FUN_1078_0f88(param_3,param_4);
  if (*(long *)(param_3 + 0x3c) == -1) {
    uVar1 = 0xcb;
  }
  else {
    uVar1 = FUN_1600_2502(param_1,param_2,param_3,param_4);
  }
  *(undefined2 *)(param_3 + 0x66) = uVar1;
  FUN_1078_0fbe(param_3,param_4);
  return uVar1;
}


