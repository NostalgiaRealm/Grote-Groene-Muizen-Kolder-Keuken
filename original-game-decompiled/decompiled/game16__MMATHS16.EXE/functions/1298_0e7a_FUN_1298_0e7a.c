
/* ==== FUN_1298_0e7a @ 1298:0e7a ==== 
 * signature: undefined __stdcall16far FUN_1298_0e7a(void)
 * body: 1298:0e7a-1298:0ec0
 */

void __stdcall16far FUN_1298_0e7a(uint param_1)

{
  int *piVar1;
  undefined4 local_6;
  
  if (4 < param_1) {
    piVar1 = (int *)(param_1 * 2 + 0x5fb8);
    local_6 = (int *)CONCAT22(DAT_1610_1e12,piVar1);
    if (*piVar1 != 0) {
      FUN_1368_080e(DAT_1610_29c4);
      DESTROYCURSOR(0x1368,*local_6);
      *local_6 = 0;
    }
  }
  return;
}


