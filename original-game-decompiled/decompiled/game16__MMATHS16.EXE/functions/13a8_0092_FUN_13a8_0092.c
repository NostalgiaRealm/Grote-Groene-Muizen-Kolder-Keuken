
/* ==== FUN_13a8_0092 @ 13a8:0092 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0092(void)
 * body: 13a8:0092-13a8:00ef
 */

void __stdcall16far FUN_13a8_0092(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1018_0dfe(10,param_3,DAT_1610_29f8);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)*puVar1 == 0) {
      FUN_1440_079e(param_1,param_2,puVar1);
      return;
    }
    if (*(int *)*puVar1 != 1) {
      return;
    }
    FUN_13c0_1c92(param_1,param_2,puVar1);
  }
  return;
}


