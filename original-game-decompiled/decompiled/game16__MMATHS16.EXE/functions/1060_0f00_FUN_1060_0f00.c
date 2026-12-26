
/* ==== FUN_1060_0f00 @ 1060:0f00 ==== 
 * signature: undefined __stdcall16far FUN_1060_0f00(void)
 * body: 1060:0f00-1060:0f30
 */

undefined4 __stdcall16far FUN_1060_0f00(char *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (*param_1 != '\0') {
    puVar1 = *(undefined2 **)(param_1 + 0xe);
    return CONCAT22(((undefined2 *)puVar1)[1],*puVar1);
  }
  uVar2 = FUN_1060_0f36(param_1 + 0x12,param_2);
  return uVar2;
}


