
/* ==== FUN_13c8_002c @ 13c8:002c ==== 
 * signature: undefined __stdcall16far FUN_13c8_002c(void)
 * body: 13c8:002c-13c8:005e
 */

void __stdcall16far FUN_13c8_002c(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  if (*(long *)(param_1 + 0x138) == 0) {
    uVar1 = FUN_1158_0000(1,0x1a0006);
    *(undefined2 *)(param_1 + 0x138) = (int)uVar1;
    *(undefined2 *)(param_1 + 0x13a) = (int)((ulong)uVar1 >> 0x10);
  }
  return;
}


