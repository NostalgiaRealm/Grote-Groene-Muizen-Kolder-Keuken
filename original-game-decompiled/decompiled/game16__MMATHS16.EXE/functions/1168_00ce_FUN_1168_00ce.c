
/* ==== FUN_1168_00ce @ 1168:00ce ==== 
 * signature: undefined __stdcall16far FUN_1168_00ce(void)
 * body: 1168:00ce-1168:010c
 */

void __stdcall16far FUN_1168_00ce(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1078_14be(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1120_0d42(param_1,*puVar1,param_3);
  }
  *param_2 = puVar1;
  FUN_1088_0204();
  return;
}


