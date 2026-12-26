
/* ==== FUN_11e0_0584 @ 11e0:0584 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0584(void)
 * body: 11e0:0584-11e0:05e2;11e0:05e4-11e0:05ec;11e0:05ee-11e0:0612
 */

byte * __stdcall16far
FUN_11e0_0584(byte *param_1,int param_2,long param_3,byte *param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  int local_8;
  long local_6;
  
  local_8 = param_5;
  iVar1 = local_8;
  if (DAT_1610_2e4c == '\0') {
    pbVar2 = param_4 + (int)param_3;
    if ((param_2 <= param_5) && ((param_2 < param_5 || (param_1 <= pbVar2)))) {
      local_8 = param_2;
      pbVar2 = param_1;
      iVar1 = local_8;
    }
  }
  else {
    local_6 = 1;
    pbVar2 = param_4;
    if (0 < param_3) {
      while( true ) {
        param_4 = param_4 + *(byte *)(*param_4 + 0x8380);
        pbVar2 = param_1;
        iVar1 = param_2;
        if (param_2 < param_5) break;
        if (((param_2 <= param_5) && (param_1 <= param_4)) ||
           (local_6 = local_6 + 1, pbVar2 = param_4, iVar1 = local_8, param_3 < local_6)) break;
      }
    }
  }
  local_8 = iVar1;
  return (byte *)CONCAT22(local_8,pbVar2);
}


