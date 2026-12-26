
/* ==== FUN_14f0_0b74 @ 14f0:0b74 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0b74(void)
 * body: 14f0:0b74-14f0:0baa;14f0:0bac-14f0:0bf8;14f0:0bfa-14f0:0c8c
 */

void __stdcall16far
FUN_14f0_0b74(char *param_1,undefined2 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined1 local_20 [2];
  int local_1e;
  byte local_1c [22];
  undefined1 local_6 [2];
  uint local_4;
  
  local_6[0] = 1;
  local_4 = 0x13;
  FUN_1370_12e8(local_20,unaff_SS,param_4,param_5,local_6,unaff_SS);
  if (local_1c[1] == '0') {
    local_4 = 1;
  }
  else {
    local_4 = (uint)local_1c[0];
    if (1 < local_1c[0]) {
      pbVar5 = local_1c + local_4;
      do {
        if (*pbVar5 != 0x30) break;
        local_4 = local_4 - 1;
        local_1e = local_1e + 1;
        pbVar5 = pbVar5 + -1;
      } while (local_1c + 1 < pbVar5);
    }
    local_1c[0] = (byte)local_4;
  }
  if (((int)param_3 < 1) || (0x13 < local_1e)) {
    local_6[0] = 1;
  }
  else {
    local_6[0] = 1;
    local_4 = -local_1e;
    if ((int)local_4 < 1) {
      local_4 = 1;
    }
    if ((int)param_3 <= (int)local_4) {
      local_4 = param_3;
      FUN_1370_12e8(local_20,unaff_SS,param_4,param_5,local_6,unaff_SS);
    }
  }
  pcVar2 = param_1 + 1;
  FUN_1370_104c(pcVar2,param_2,local_20,unaff_SS,local_6,unaff_SS);
  uVar3 = 0xffff;
  pcVar6 = pcVar2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  param_1[~uVar3] = '\0';
  uVar3 = 0xffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (*pcVar1 != '\0');
  if (0xff < ~uVar3 - 1) {
    *param_1 = -1;
    return;
  }
  iVar4 = -1;
  pcVar6 = param_1;
  do {
    pcVar6 = pcVar6 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  } while (*pcVar6 != '\0');
  *param_1 = ~(byte)iVar4 - 1;
  return;
}


