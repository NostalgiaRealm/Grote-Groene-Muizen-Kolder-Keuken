
/* ==== FUN_0047d970 @ 0047d970 ==== 
 * signature: undefined __stdcall FUN_0047d970(LPSTR param_1, byte param_2, int param_3)
 * body: 0047d970-0047da26
 */

void FUN_0047d970(LPSTR param_1,byte param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte local_24;
  byte local_23 [4];
  byte local_1f [31];
  
  if (((((byte)DAT_00518034 & 0x80) == 0) || (param_2 < 0x30)) || (0x39 < param_2)) {
    if (param_2 == 0) {
      return;
    }
    local_23[0] = 0;
    local_24 = param_2;
  }
  else {
    local_24 = 0x46;
    if (param_2 == 0x30) {
      local_23[2] = 0;
      local_23[0] = 0x31;
      local_23[1] = 0x31;
    }
    else {
      local_23[1] = 0;
      local_23[0] = param_2;
    }
  }
  if (param_2 != 0) {
    pbVar4 = local_23 + 3;
    pbVar2 = &DAT_0050e8c0;
    if (param_3 == 0) {
      pbVar2 = &DAT_0050ea30;
    }
    bVar1 = *pbVar2;
    while (bVar1 != 0) {
      pbVar3 = pbVar2 + 1;
      if ((bVar1 == 0x25) && (*pbVar3 == 0x73)) {
        pbVar3 = pbVar2 + 2;
        *pbVar4 = local_24;
        pbVar2 = &local_24;
        bVar1 = local_24;
        while (bVar1 != 0) {
          pbVar2 = pbVar2 + 1;
          bVar1 = *pbVar2;
          pbVar4 = pbVar4 + 1;
          *pbVar4 = bVar1;
        }
      }
      else {
        *pbVar4 = bVar1;
        pbVar4 = pbVar4 + 1;
      }
      pbVar2 = pbVar3;
      bVar1 = *pbVar3;
    }
    *pbVar4 = 0;
    lstrcatA(param_1,(LPCSTR)(local_23 + 3));
  }
  return;
}


