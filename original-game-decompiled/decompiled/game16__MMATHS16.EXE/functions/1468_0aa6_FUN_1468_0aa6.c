
/* ==== FUN_1468_0aa6 @ 1468:0aa6 ==== 
 * signature: undefined __cdecl16far FUN_1468_0aa6(void)
 * body: 1468:0aa6-1468:0ae0
 */

undefined2 __cdecl16far FUN_1468_0aa6(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


