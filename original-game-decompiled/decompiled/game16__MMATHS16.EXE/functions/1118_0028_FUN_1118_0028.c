
/* ==== FUN_1118_0028 @ 1118:0028 ==== 
 * signature: undefined __cdecl16far FUN_1118_0028(void)
 * body: 1118:0028-1118:0062
 */

undefined2 __cdecl16far FUN_1118_0028(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


