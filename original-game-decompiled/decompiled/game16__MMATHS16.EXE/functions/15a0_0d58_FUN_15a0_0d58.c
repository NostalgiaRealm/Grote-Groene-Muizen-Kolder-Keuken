
/* ==== FUN_15a0_0d58 @ 15a0:0d58 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0d58(void)
 * body: 15a0:0d58-15a0:0d98
 */

undefined4 * __stdcall16far FUN_15a0_0d58(undefined2 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1120_08b2(0,0,10);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)*puVar1 + 4) = param_2;
    *(undefined2 *)((int)*puVar1 + 8) = param_1;
  }
  return puVar1;
}


