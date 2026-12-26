
/* ==== FUN_00466e60 @ 00466e60 ==== 
 * signature: undefined4 __stdcall FUN_00466e60(int param_1, byte * param_2)
 * body: 00466e60-00466f00
 */

undefined4 FUN_00466e60(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  byte *pbVar9;
  
  uVar4 = FUN_0042a970(param_2);
  sVar3 = (short)uVar4;
  if (sVar3 < 1) {
    return 0;
  }
  pbVar1 = param_2 + sVar3;
  if (*param_2 == 0xff) {
    iVar7 = -1;
    do {
      param_2 = param_2 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    } while (*param_2 != 0);
    uVar8 = ~(ushort)iVar7 - 1;
  }
  else {
    uVar8 = (ushort)*param_2;
  }
  piVar5 = (int *)FUN_004372c0(param_1);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  iVar7 = *piVar5;
  do {
    if (iVar7 == 0) {
      return 0;
    }
    iVar7 = -1;
    pbVar9 = (byte *)*piVar5;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar2 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar2 != 0);
    uVar6 = FUN_004144e0((byte *)*piVar5,pbVar1,~(ushort)iVar7 - 1,(uVar8 - sVar3) + 1);
    if ((short)uVar6 == 0) {
      return 1;
    }
    piVar5 = piVar5 + 1;
    iVar7 = *piVar5;
  } while( true );
}


