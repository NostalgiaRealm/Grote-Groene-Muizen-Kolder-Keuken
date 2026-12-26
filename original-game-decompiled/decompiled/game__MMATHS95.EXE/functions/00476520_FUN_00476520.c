
/* ==== FUN_00476520 @ 00476520 ==== 
 * signature: undefined __stdcall FUN_00476520(HWND param_1, short * param_2, undefined4 * param_3)
 * body: 00476520-0047663c
 */

void FUN_00476520(HWND param_1,short *param_2,undefined4 *param_3)

{
  tagPOINT local_20;
  tagPOINT local_18;
  short local_10 [3];
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  DAT_00514014 = DAT_00514014 & 0xff7f;
  local_20.x = (LONG)param_2[1];
  local_20.y = (LONG)*param_2;
  local_18.x = (LONG)param_2[3];
  local_18.y = (LONG)param_2[2];
  ClientToScreen(param_1,&local_20);
  ClientToScreen(param_1,&local_18);
  if ((DAT_00514010._2_2_ < local_20.x) || (local_18.x < DAT_00514010._2_2_)) {
    DAT_00514010 = CONCAT22((short)((int)param_2[3] - (int)param_2[1] >> 1) + (short)local_20.x,
                            (short)DAT_00514010);
  }
  if (((short)DAT_00514010 < local_20.y) || (local_18.y < (short)DAT_00514010)) {
    DAT_00514010 = CONCAT22(DAT_00514010._2_2_,
                            (short)((int)param_2[2] - (int)*param_2 >> 1) + (short)local_20.y);
  }
  local_10[1] = 0;
  local_10[2] = 0;
  local_a = *DAT_0051435c;
  local_6 = DAT_00514010;
  if (param_3 != (undefined4 *)0x0) {
    local_6 = *param_3;
  }
  local_10[0] = 1;
  local_2 = DAT_00514014;
  FUN_0045ccb0(local_10);
  local_10[0] = 2;
  DAT_00514014 = DAT_00514014 | 0x80;
  local_2 = DAT_00514014;
  local_6 = DAT_00514010;
  FUN_0045ccb0(local_10);
  return;
}


