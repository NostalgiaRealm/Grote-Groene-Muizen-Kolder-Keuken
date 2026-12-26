
/* ==== FUN_10f8_0e4c @ 10f8:0e4c ==== 
 * signature: undefined __stdcall16far FUN_10f8_0e4c(void)
 * body: 10f8:0e4c-10f8:0e9b
 */

undefined1 * __stdcall16far
FUN_10f8_0e4c(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 local_8;
  undefined1 local_4;
  
  uVar2 = 0x1610;
  local_8 = CONCAT22(param_4,param_3);
  uVar1 = LSTRLEN();
  FUN_1008_047e(param_1 + 1,param_2,local_8,uVar1,param_4,uVar2);
  local_4 = (undefined1)uVar1;
  *param_1 = local_4;
  return (undefined1 *)CONCAT22(param_2,param_1);
}


