
/* ==== FUN_1600_11a2 @ 1600:11a2 ==== 
 * signature: undefined __stdcall16far FUN_1600_11a2(void)
 * body: 1600:11a2-1600:11b9
 */

undefined4 __stdcall16far FUN_1600_11a2(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 2));
}


