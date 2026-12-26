
/* ==== FUN_13a8_0036 @ 13a8:0036 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0036(void)
 * body: 13a8:0036-13a8:0064;13a8:0066-13a8:0091
 */

void __stdcall16far FUN_13a8_0036(undefined4 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1018_0dfe(10,param_2,DAT_1610_29f8);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)*puVar1 == 0) {
      FUN_1440_0692(param_1,puVar1);
      return;
    }
    if (*(int *)*puVar1 == 1) {
      FUN_13c0_1a60(param_1,puVar1);
      return;
    }
  }
  return;
}


