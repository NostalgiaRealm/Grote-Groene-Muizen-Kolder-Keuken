
/* ==== FUN_004d2730 @ 004d2730 ==== 
 * signature: undefined __stdcall FUN_004d2730(undefined4 param_1, undefined4 param_2, ushort param_3, char * param_4)
 * body: 004d2730-004d2859
 */

void FUN_004d2730(undefined4 param_1,undefined4 param_2,ushort param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char local_20 [2];
  ushort local_1e;
  byte local_1c [2];
  short local_1a;
  byte local_18 [24];
  
  local_1e = 0x13;
  local_20[0] = '\x01';
  FUN_00490b10((int)local_20,param_1,param_2,local_1c);
  if (local_18[1] == '0') {
    local_1e = 1;
  }
  else {
    local_1e = (ushort)local_18[0];
    if (1 < local_18[0]) {
      do {
        if (local_18[(short)local_1e] != 0x30) break;
        local_1e = local_1e - 1;
        local_1a = local_1a + 1;
      } while (1 < (short)local_1e);
    }
    local_18[0] = (byte)local_1e;
  }
  if (((short)param_3 < 1) || (0x13 < local_1a)) {
    local_20[0] = '\x01';
  }
  else {
    local_20[0] = '\x01';
    local_1e = -local_1a;
    if ((short)local_1e < 1) {
      local_1e = 1;
    }
    if ((short)param_3 <= (short)local_1e) {
      local_1e = param_3;
      FUN_00490b10((int)local_20,param_1,param_2,local_1c);
    }
  }
  pcVar5 = param_4 + 1;
  FUN_00490820(local_20,(char *)local_1c,pcVar5);
  uVar2 = 0xffffffff;
  pcVar4 = pcVar5;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  param_4[~uVar2] = '\0';
  uVar2 = 0xffffffff;
  pcVar4 = pcVar5;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (0xff < ~uVar2 - 1) {
    *param_4 = -1;
    return;
  }
  iVar3 = -1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *param_4 = ~(byte)iVar3 - 1;
  return;
}


