
/* ==== FUN_10c8_1106 @ 10c8:1106 ==== 
 * signature: undefined __stdcall16far FUN_10c8_1106(void)
 * body: 10c8:1106-10c8:1117
 */

undefined4 __stdcall16far FUN_10c8_1106(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x10),*(undefined2 *)((int)param_1 + 0xe));
}


