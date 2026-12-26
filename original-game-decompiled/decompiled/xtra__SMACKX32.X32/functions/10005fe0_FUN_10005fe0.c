
/* ==== FUN_10005fe0 @ 10005fe0 ==== 
 * signature: uint __stdcall FUN_10005fe0(int param_1, uint param_2, int param_3, int param_4)
 * body: 10005fe0-10005fed
 */

uint FUN_10005fe0(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iStack_10;
  
  if (999 < param_2) {
    uVar5 = param_2 - 1000;
    if (0xff < uVar5) {
      uVar5 = 0xff;
    }
    return CONCAT22((short)((uint)in_EAX >> 0x10),(short)uVar5);
  }
  iVar6 = 0;
  uVar5 = 0xffffffff;
  iStack_10 = 0;
  pbVar7 = (byte *)(param_1 + 0x6c);
  do {
    iVar1 = *pbVar7 - param_2;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    iVar2 = (uint)pbVar7[1] - param_3;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar3 = (uint)pbVar7[2] - param_4;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar4 = iVar3 + iVar2 + iVar1;
    iVar1 = iStack_10;
    if ((uVar4 < uVar5) &&
       (iStack_10._0_2_ = (undefined2)iVar6, uVar5 = uVar4, iVar1 = iVar6, uVar4 == 0)) break;
    iStack_10 = iVar1;
    pbVar7 = pbVar7 + 3;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x100);
  return CONCAT22((short)(uVar4 >> 0x10),(undefined2)iStack_10);
}


