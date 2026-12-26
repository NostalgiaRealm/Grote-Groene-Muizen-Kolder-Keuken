
/* ==== FUN_1178_14a2 @ 1178:14a2 ==== 
 * signature: undefined __stdcall16far FUN_1178_14a2(void)
 * body: 1178:14a2-1178:14c2;1178:14c4-1178:1545
 */

void __stdcall16far FUN_1178_14a2(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_6 = ~uVar1 - 1;
  }
  else {
    local_6 = (uint)*param_2;
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar2 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar3 = pbVar2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (0x104 < (int)(local_6 + uVar1)) {
    local_6 = 0x104 - uVar1;
  }
  FUN_1120_0d42((long)(int)local_6,pbVar2 + uVar1 + 1,uVar6,
                (byte *)CONCAT22(uVar5,(byte *)param_2 + 1));
  pbVar2[local_6 + uVar1 + 1] = 0;
  iVar4 = local_6 + uVar1;
  if (0xff < iVar4) {
    iVar4 = 0xff;
  }
  *param_1 = (byte)iVar4;
  return;
}


