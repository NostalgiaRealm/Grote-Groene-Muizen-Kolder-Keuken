
/* ==== FUN_10005fee @ 10005fee ==== 
 * signature: uint __fastcall FUN_10005fee(undefined4 param_1, int param_2)
 * body: 10005fee-10006096
 */

uint __fastcall FUN_10005fee(undefined4 param_1,int param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  bool in_CF;
  bool in_ZF;
  undefined2 uVar8;
  int iVar9;
  int in_stack_00000014;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  if (!in_CF && !in_ZF) {
    uVar5 = param_2 - 1000;
    if (0xff < uVar5) {
      uVar5 = 0xff;
    }
    return CONCAT22((short)((uint)in_EAX >> 0x10),(short)uVar5);
  }
  iVar6 = 0;
  uVar5 = 0xffffffff;
  iVar9 = 0;
  pbVar7 = (byte *)(in_stack_00000014 + 0x6c);
  do {
    iVar1 = (uint)*pbVar7 - param_2;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    iVar2 = (uint)pbVar7[1] - in_stack_0000001c;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar3 = (uint)pbVar7[2] - in_stack_00000020;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar4 = iVar3 + iVar2 + iVar1;
    if ((uVar4 < uVar5) && (uVar8 = (undefined2)iVar6, uVar5 = uVar4, iVar9 = iVar6, uVar4 == 0))
    break;
    uVar8 = (undefined2)iVar9;
    pbVar7 = pbVar7 + 3;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x100);
  return CONCAT22((short)(uVar4 >> 0x10),uVar8);
}


