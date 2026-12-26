
/* ==== FUN_1468_085c @ 1468:085c ==== 
 * signature: undefined __cdecl16far FUN_1468_085c(void)
 * body: 1468:085c-1468:0896
 */

undefined2 __cdecl16far FUN_1468_085c(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


