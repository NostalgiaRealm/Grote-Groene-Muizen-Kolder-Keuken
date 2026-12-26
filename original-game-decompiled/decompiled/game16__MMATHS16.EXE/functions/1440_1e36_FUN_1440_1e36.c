
/* ==== FUN_1440_1e36 @ 1440:1e36 ==== 
 * signature: undefined __stdcall16far FUN_1440_1e36(void)
 * body: 1440:1e36-1440:1e70
 */

void __stdcall16far FUN_1440_1e36(char param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1440_1ea6(param_2,param_3);
  if (((param_1 != '\0') && (iVar1 < 0)) || ((param_1 == '\0' && (0 < iVar1)))) {
    FUN_1440_1e72(-iVar1,param_2,param_3);
  }
  return;
}


