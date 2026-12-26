
/* ==== FUN_1208_0f0c @ 1208:0f0c ==== 
 * signature: undefined __stdcall16far FUN_1208_0f0c(void)
 * body: 1208:0f0c-1208:0f97
 */

void __stdcall16far
FUN_1208_0f0c(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
             undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  
  DAT_1610_26fc = param_7;
  DAT_1610_2700 = param_6;
  DAT_1610_270c = (int)param_4 << 4;
  DAT_1610_270e = param_3;
  DAT_1610_2708 = param_5;
  DAT_1610_270a = param_4._2_2_;
  puVar1 = (undefined4 *)FUN_1130_05c4(8000);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_1610_26f6 = *puVar1;
    DAT_1610_26fa = 0;
    DAT_1610_26f4 = 0;
    if (param_1 != 0) {
      FUN_1348_104c(param_3,param_4,param_6);
    }
    FUN_15f0_00a6(param_2);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1130_0c7c(puVar1);
  }
  return;
}


