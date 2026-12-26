
/* ==== FUN_11d8_15ba @ 11d8:15ba ==== 
 * signature: undefined __stdcall16far FUN_11d8_15ba(void)
 * body: 11d8:15ba-11d8:15e6
 */

void __stdcall16far FUN_11d8_15ba(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_10a0_0706(param_1,param_2);
  if (iVar1 == 0) {
    *(undefined1 *)((int)*param_1 + 0x16) = 0;
    FUN_1058_0a5e(param_1,param_2);
  }
  return;
}


