
/* ==== FUN_004c1360 @ 004c1360 ==== 
 * signature: undefined __stdcall FUN_004c1360(char param_1, short * param_2)
 * body: 004c1360-004c139a
 */

void FUN_004c1360(char param_1,short *param_2)

{
  short local_2;
  
  local_2 = *param_2;
  if (param_1 != '\0') {
    FUN_00421870((undefined1 *)&local_2);
  }
  FUN_0042f250((undefined1 *)param_2,local_2 * 2 + 2);
  return;
}


