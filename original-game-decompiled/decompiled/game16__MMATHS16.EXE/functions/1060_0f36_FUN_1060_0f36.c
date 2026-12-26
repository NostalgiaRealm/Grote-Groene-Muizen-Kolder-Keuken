
/* ==== FUN_1060_0f36 @ 1060:0f36 ==== 
 * signature: undefined __stdcall16far FUN_1060_0f36(void)
 * body: 1060:0f36-1060:0f56;1060:0f58-1060:0f63
 */

undefined4 __stdcall16far FUN_1060_0f36(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 8) < 0) {
    puVar1 = (undefined2 *)*(undefined4 *)(param_1 + 4);
    return CONCAT22(((undefined2 *)puVar1)[1],*puVar1);
  }
  return CONCAT22(param_2,param_1 + 4);
}


