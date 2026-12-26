
/* ==== FUN_1220_0238 @ 1220:0238 ==== 
 * signature: undefined __stdcall16far FUN_1220_0238(void)
 * body: 1220:0238-1220:02a9
 */

long __stdcall16far FUN_1220_0238(byte *param_1,byte *param_2)

{
  long local_6;
  
  local_6 = 0;
  if (DAT_1610_2e4c == '\0') {
    local_6 = (long)param_1 - (long)param_2;
  }
  else if (param_2._2_2_ <= param_1._2_2_) {
    if (param_2._2_2_ < param_1._2_2_) goto LAB_1220_026e;
    do {
      if ((byte *)param_1 <= (byte *)param_2) {
        return local_6;
      }
LAB_1220_026e:
      do {
        local_6 = local_6 + 1;
        param_2._0_2_ = (byte *)param_2 + *(byte *)(*(byte *)param_2 + 0x8380);
      } while (param_2._2_2_ < param_1._2_2_);
    } while (param_2._2_2_ <= param_1._2_2_);
  }
  return local_6;
}


