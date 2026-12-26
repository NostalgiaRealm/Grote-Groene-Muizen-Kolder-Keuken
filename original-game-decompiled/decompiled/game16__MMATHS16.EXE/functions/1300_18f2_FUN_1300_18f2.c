
/* ==== FUN_1300_18f2 @ 1300:18f2 ==== 
 * signature: undefined __stdcall16far FUN_1300_18f2(void)
 * body: 1300:18f2-1300:191c;1300:191e-1300:1937
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1300_18f2(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 unaff_CS;
  
  if ((int)param_3 != 0x14) {
    FUN_1248_09bc(param_1,param_2,param_3,_DAT_1610_2ab4);
    return;
  }
  CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3);
  return;
}


