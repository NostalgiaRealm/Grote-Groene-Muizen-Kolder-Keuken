
/* ==== FUN_13a8_00f0 @ 13a8:00f0 ==== 
 * signature: undefined __stdcall16far FUN_13a8_00f0(void)
 * body: 13a8:00f0-13a8:0120;13a8:0122-13a8:013e;13a8:0140-13a8:015c
 */

void __stdcall16far
FUN_13a8_00f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1018_0dfe();
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)*puVar1 == 0) {
      FUN_1440_05c2(param_1,param_2,param_3,param_4,puVar1);
      return;
    }
    if (*(int *)*puVar1 != 1) {
      return;
    }
    FUN_13c0_1b60(param_1,param_2,param_3,param_4,puVar1);
  }
  return;
}


