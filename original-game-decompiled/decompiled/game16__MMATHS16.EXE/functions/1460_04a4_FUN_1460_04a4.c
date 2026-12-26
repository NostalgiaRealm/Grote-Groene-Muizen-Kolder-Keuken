
/* ==== FUN_1460_04a4 @ 1460:04a4 ==== 
 * signature: undefined __cdecl16far FUN_1460_04a4(void)
 * body: 1460:04a4-1460:04de
 */

undefined2 __cdecl16far FUN_1460_04a4(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 4);
  (*(code *)*puVar1)();
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
  return *(undefined2 *)(param_1 + 8);
}


