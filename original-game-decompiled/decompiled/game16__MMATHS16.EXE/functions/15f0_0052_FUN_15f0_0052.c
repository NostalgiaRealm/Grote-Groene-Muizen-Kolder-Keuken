
/* ==== FUN_15f0_0052 @ 15f0:0052 ==== 
 * signature: undefined __stdcall16near FUN_15f0_0052(void)
 * body: 15f0:0052-15f0:009c;15f0:009e-15f0:00a5
 */

bool FUN_15f0_0052(uint param_1,uint param_2)

{
  char cVar1;
  
  if ((((-1 < (int)param_2) && (-1 < (int)param_1)) && (param_2 < DAT_1610_270c)) &&
     (param_1 < DAT_1610_270e)) {
    cVar1 = FUN_15f0_0000(param_1,param_2,DAT_1610_2708,DAT_1610_26fc);
    if (cVar1 == '\0') {
      cVar1 = FUN_15f0_0000(param_1,param_2,DAT_1610_270a,DAT_1610_2700);
      return cVar1 == '\0';
    }
  }
  return false;
}


