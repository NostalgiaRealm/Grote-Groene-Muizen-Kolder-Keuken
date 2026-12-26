
/* ==== FUN_1158_0d28 @ 1158:0d28 ==== 
 * signature: undefined __stdcall16far FUN_1158_0d28(void)
 * body: 1158:0d28-1158:0d4e;1158:0d50-1158:0dd5
 */

uint __stdcall16far FUN_1158_0d28(byte *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint local_6;
  
  if (*param_3 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_3;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_6 = ~uVar1 - 1;
  }
  else {
    local_6 = (uint)*param_3;
  }
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_1;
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
  if (uVar1 != local_6) {
    return 0;
  }
  uVar1 = 0x1608;
  do {
    if ((int)local_6 < 1) {
      return CONCAT11((char)(uVar1 >> 8),1);
    }
    local_6 = local_6 - 1;
    param_3 = param_3 + 1;
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((uint)*param_3 * 2 + -0x7b14);
  } while (*(char *)((uint)*param_1 * 2 + -0x7b14) == (char)uVar1);
  return uVar1 & 0xff00;
}


