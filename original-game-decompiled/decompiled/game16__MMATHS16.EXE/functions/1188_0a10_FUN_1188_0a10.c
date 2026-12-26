
/* ==== FUN_1188_0a10 @ 1188:0a10 ==== 
 * signature: undefined __stdcall16far FUN_1188_0a10(void)
 * body: 1188:0a10-1188:0a32;1188:0a34-1188:0a5c;1188:0a5e-1188:0a91
 */

uint __stdcall16far FUN_1188_0a10(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  int local_6;
  
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  local_6 = uVar1 - 3;
  if (local_6 < 0) {
    local_6 = 0;
  }
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  while( true ) {
    if ((int)uVar1 < local_6) {
      return 0;
    }
    if (((byte *)param_1)[uVar1] == 0x2e) break;
    uVar1 = uVar1 - 1;
  }
  return uVar1;
}


