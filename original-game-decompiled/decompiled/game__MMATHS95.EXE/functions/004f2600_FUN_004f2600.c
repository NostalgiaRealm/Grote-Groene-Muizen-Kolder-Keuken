
/* ==== FUN_004f2600 @ 004f2600 ==== 
 * signature: undefined4 __stdcall FUN_004f2600(byte * param_1, int param_2)
 * body: 004f2600-004f26a3
 */

undefined4 FUN_004f2600(byte *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  byte local_108 [264];
  
  pbVar3 = local_108;
  local_108[1] = 0;
  local_108[0] = 0;
  if ((param_2 < -0x74) || (-0x6c < param_2)) {
    if (param_2 == 0x12) {
      sVar2 = 0x424;
    }
    else if (param_2 == 10) {
      sVar2 = 0x3fc;
    }
    else if (((param_2 == -0x23) || (param_2 == -0x2b)) || (param_2 == -0x78)) {
      sVar2 = 0x410;
    }
    else {
      sVar2 = 0x406;
      sVar1 = FUN_0045a980();
      FUN_0041d370((int)sVar1,pbVar3);
    }
  }
  else {
    sVar2 = 0x42e;
  }
  FUN_004abba0(param_1,local_108);
  sVar2 = FUN_004f25b0(sVar2,'\0');
  if (sVar2 == 3) {
    DAT_0051bbb0 = 1;
  }
  return 0;
}


