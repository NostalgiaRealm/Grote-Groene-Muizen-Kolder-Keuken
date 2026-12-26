
/* ==== FUN_00479a0e @ 00479a0e ==== 
 * signature: uint __stdcall FUN_00479a0e(byte * param_1, byte * param_2)
 * body: 00479a0e-00479acb
 */

uint FUN_00479a0e(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  
  iVar2 = DAT_005137d8;
  iVar1 = DAT_005137ac;
  if (DAT_005137b0 == 0) {
    return CONCAT22((short)((uint)DAT_005137ac >> 0x10),DAT_005137b0);
  }
  bVar4 = *DAT_00513800;
  uVar5 = 0;
  bVar8 = DAT_005137cf;
  pbVar9 = DAT_00513800;
  uVar6 = DAT_005137b0;
  do {
    do {
      if ((bVar8 & bVar4) != 0) {
        uVar5 = (uint)*param_2;
        if (*(char *)(iVar2 + uVar5) != '\0') {
          bVar3 = ~*(byte *)(iVar1 + (uint)*param_2);
          uVar5 = (uint)bVar3;
          *param_1 = bVar3;
        }
      }
      uVar6 = uVar6 - 1;
      if (uVar6 == 0) {
        return uVar5;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      bVar11 = (bool)(bVar8 & 1);
      bVar8 = bVar8 >> 1 | bVar8 << 7;
    } while (!bVar11);
    while( true ) {
      pbVar9 = pbVar9 + 1;
      bVar4 = *pbVar9;
      if (uVar6 < 9) break;
      if (bVar4 == 0xff) {
        sVar7 = 8;
        pbVar10 = param_2;
        do {
          param_2 = pbVar10 + 1;
          uVar5 = (uint)*pbVar10;
          if (*(char *)(iVar2 + uVar5) != '\0') {
            bVar4 = ~*(byte *)(iVar1 + (uint)*pbVar10);
            uVar5 = (uint)bVar4;
            *param_1 = bVar4;
          }
          param_1 = param_1 + 1;
          sVar7 = sVar7 + -1;
          pbVar10 = param_2;
        } while (sVar7 != 0);
      }
      else {
        if (bVar4 != 0) break;
        param_2 = param_2 + 8;
        param_1 = param_1 + 8;
      }
      uVar6 = uVar6 - 8;
      if (uVar6 == 0) {
        return uVar5;
      }
    }
  } while( true );
}


