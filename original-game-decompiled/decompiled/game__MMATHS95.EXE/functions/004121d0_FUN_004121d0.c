
/* ==== FUN_004121d0 @ 004121d0 ==== 
 * signature: undefined __stdcall FUN_004121d0(byte param_1, byte * param_2, byte * param_3)
 * body: 004121d0-004121fd
 */

void FUN_004121d0(byte param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined2 local_2;
  
  pbVar1 = param_3;
  if ((param_1 & 2) == 0) {
    pbVar1 = (byte *)0x0;
    local_2 = (short)param_3;
  }
  FUN_00411eb0(pbVar1,local_2,param_2);
  return;
}


