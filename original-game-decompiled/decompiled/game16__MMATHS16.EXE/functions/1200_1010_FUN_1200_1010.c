
/* ==== FUN_1200_1010 @ 1200:1010 ==== 
 * signature: undefined __stdcall16far FUN_1200_1010(void)
 * body: 1200:1010-1200:1033
 */

undefined1 __stdcall16far FUN_1200_1010(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_3 + 4);
  return *(undefined1 *)(param_1 * 8 + (int)uVar1 + 0x18);
}


