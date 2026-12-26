
/* ==== FUN_1420_0fa2 @ 1420:0fa2 ==== 
 * signature: undefined __stdcall16far FUN_1420_0fa2(void)
 * body: 1420:0fa2-1420:0fd6;1420:0fd8-1420:0ff2;1420:0ff4-1420:105f
 */

void __stdcall16far FUN_1420_0fa2(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  byte local_10c [262];
  uint local_6;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar5 = pbVar3;
    do {
      pbVar5 = pbVar5 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar5 != 0);
    uVar2 = ~uVar2 - 1;
    local_6 = uVar2;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if ((int)uVar2 < 2) {
    return;
  }
  local_10c[1] = 0;
  iVar6 = 1;
  local_4 = 1;
  if ((int)uVar2 < 1) {
    iVar4 = 1;
  }
  else {
    local_4 = 1;
    iVar1 = 1;
    local_6 = uVar2;
    do {
      local_10c[iVar1] = pbVar3[iVar6];
      iVar4 = iVar1 + 1;
      if (((pbVar3[iVar6] == 0x5e) && (0x2f < pbVar3[iVar6 + 1])) && (pbVar3[iVar6 + 1] < 0x34)) {
        local_10c[iVar1 + 1] = 0;
        iVar4 = iVar1 + 2;
      }
      iVar6 = iVar6 + 1;
      iVar1 = iVar4;
    } while (iVar6 <= (int)local_6);
  }
  local_10c[iVar4] = 0;
  iVar1 = iVar4 + -1;
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  local_10c[0] = (byte)iVar1;
  if (iVar4 != iVar6) {
    FUN_1170_10a6(pbVar3,uVar7,local_10c,unaff_SS);
  }
  return;
}


