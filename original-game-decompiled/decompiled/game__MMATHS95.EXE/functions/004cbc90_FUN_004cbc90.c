
/* ==== FUN_004cbc90 @ 004cbc90 ==== 
 * signature: undefined8 __stdcall FUN_004cbc90(short param_1)
 * body: 004cbc90-004cbcd6
 */

undefined8 FUN_004cbc90(short param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (param_1 < 0x20) {
    local_8 = 1 << ((byte)param_1 & 0x1f);
  }
  else if (param_1 < 0x40) {
    local_4 = 1 << ((byte)param_1 - 0x20 & 0x1f);
  }
  return CONCAT44(local_4,local_8);
}


