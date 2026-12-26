
/* ==== FUN_14b8_045c @ 14b8:045c ==== 
 * signature: undefined __stdcall16far FUN_14b8_045c(void)
 * body: 14b8:045c-14b8:04da
 */

void __stdcall16far FUN_14b8_045c(undefined4 param_1)

{
  int local_6;
  undefined4 *local_4;
  
  FUN_1008_68a4(param_1);
  local_6 = FUN_14b8_0080(param_1);
  if (-1 < local_6) {
    if (*(int *)(local_6 * 8 + 0x4c46) != 0) {
      DESTROYWINDOW(0x1008);
    }
    DAT_1610_285e = DAT_1610_285e + -1;
    if (local_6 < DAT_1610_285e) {
      local_4 = (undefined4 *)(local_6 * 8 + 0x4c40);
      local_6 = DAT_1610_285e - local_6;
      do {
        *local_4 = local_4[2];
        local_4[1] = local_4[3];
        local_4 = local_4 + 2;
        local_6 = local_6 + -1;
      } while (local_6 != 0);
    }
  }
  return;
}


