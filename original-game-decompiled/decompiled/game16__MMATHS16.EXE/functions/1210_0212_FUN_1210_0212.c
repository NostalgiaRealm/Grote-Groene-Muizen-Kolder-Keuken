
/* ==== FUN_1210_0212 @ 1210:0212 ==== 
 * signature: undefined __stdcall16far FUN_1210_0212(void)
 * body: 1210:0212-1210:0244;1210:0246-1210:0259
 */

undefined4 * __stdcall16far FUN_1210_0212(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 2) < 0) {
    FUN_1210_03d4(*param_1,param_1[1]);
    puVar1 = (undefined2 *)param_1[1];
    return (undefined4 *)CONCAT22(((undefined2 *)puVar1)[1],(undefined4 *)*puVar1);
  }
  FUN_1168_0000(param_1,param_2);
  return (undefined4 *)CONCAT22(param_2,param_1 + 1);
}


