
/* ==== FUN_1458_022a @ 1458:022a ==== 
 * signature: undefined __cdecl16far FUN_1458_022a(void)
 * body: 1458:022a-1458:0264
 */

undefined2 __cdecl16far FUN_1458_022a(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


