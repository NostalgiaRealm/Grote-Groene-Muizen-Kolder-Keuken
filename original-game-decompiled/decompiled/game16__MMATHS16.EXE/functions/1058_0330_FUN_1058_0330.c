
/* ==== FUN_1058_0330 @ 1058:0330 ==== 
 * signature: undefined __cdecl16far FUN_1058_0330(void)
 * body: 1058:0330-1058:0381
 */

void __cdecl16far FUN_1058_0330(void)

{
  undefined4 local_6;
  
  local_6 = GETTICKCOUNT();
  if ((-1 < DAT_1610_2d98) && (DAT_1610_13b0 < local_6)) {
    DAT_1610_13b0 = local_6 + 0x7d;
    FUN_1058_0b6a();
  }
  if (DAT_1610_13b4 < local_6) {
    DAT_1610_13b4 = local_6 + 5000;
    FUN_1130_0d2a();
  }
  return;
}


