
/* ==== FUN_10d0_0d96 @ 10d0:0d96 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0d96(void)
 * body: 10d0:0d96-10d0:0da7
 */

undefined4 __stdcall16far FUN_10d0_0d96(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0xe),*(undefined2 *)((int)param_1 + 0xc));
}


