
/* ==== FUN_11d8_0c0c @ 11d8:0c0c ==== 
 * signature: undefined __stdcall16far FUN_11d8_0c0c(void)
 * body: 11d8:0c0c-11d8:0cd0
 */

void __stdcall16far FUN_11d8_0c0c(byte *param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_a;
  uint local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar3 = 0xffff;
    pbVar6 = pbVar5;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar6 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0xff) {
    uVar4 = 0xffff;
    pbVar6 = (byte *)param_3;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar6 != 0);
    local_4 = ~uVar4 - 1;
  }
  else {
    local_4 = (uint)*param_3;
  }
  iVar1 = local_4 + uVar3;
  if (((iVar1 < 0x105) && (param_2 <= (int)(uVar3 + 1))) && (0 < param_2)) {
    iVar2 = (uVar3 - param_2) + 1;
    local_a = (byte *)CONCAT22(uVar7,pbVar5 + param_2);
    FUN_1120_0d42(iVar2,iVar2 >> 0xf,pbVar5 + param_2 + local_4,uVar7,pbVar5 + param_2,uVar7);
    FUN_1120_0d42((long)(int)local_4,local_a,(byte *)CONCAT22(uVar8,(byte *)param_3 + 1));
    pbVar5[iVar1 + 1] = 0;
    if (0xff < iVar1) {
      iVar1 = 0xff;
    }
    *param_1 = (byte)iVar1;
  }
  return;
}


