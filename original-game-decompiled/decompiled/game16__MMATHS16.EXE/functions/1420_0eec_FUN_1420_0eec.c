
/* ==== FUN_1420_0eec @ 1420:0eec ==== 
 * signature: undefined __stdcall16far FUN_1420_0eec(void)
 * body: 1420:0eec-1420:0f0c;1420:0f0e-1420:0f30;1420:0f32-1420:0f56;1420:0f58-1420:0fa0
 */

void __stdcall16far FUN_1420_0eec(byte *param_1,undefined2 param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint local_8;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  if (*param_4 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = (byte *)param_4;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    local_4 = ~uVar2 - 1;
  }
  else {
    local_4 = (uint)*param_4;
  }
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = (byte *)param_3;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    local_8 = ~uVar2 - 1;
  }
  else {
    local_8 = (uint)*param_3;
  }
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  iVar1 = FUN_1420_0df4(0x104,uVar2,param_1 + 1,param_2,local_8,
                        (byte *)CONCAT22(uVar5,(byte *)param_3 + 1),local_4,
                        (byte *)CONCAT22(uVar4,(byte *)param_4 + 1));
  param_1[iVar1 + 1] = 0;
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *param_1 = (byte)iVar1;
  return;
}


