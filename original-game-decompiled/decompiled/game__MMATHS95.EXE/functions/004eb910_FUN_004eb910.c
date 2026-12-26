
/* ==== FUN_004eb910 @ 004eb910 ==== 
 * signature: undefined __stdcall FUN_004eb910(byte * param_1, int * param_2, short param_3, undefined1 * param_4, undefined1 * param_5)
 * body: 004eb910-004ebaa9
 */

void FUN_004eb910(byte *param_1,int *param_2,short param_3,undefined1 *param_4,undefined1 *param_5)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  uint unaff_EDI;
  byte *pbVar8;
  byte *pbVar9;
  ushort local_11a;
  short local_118;
  short local_116;
  undefined2 local_114 [6];
  byte local_108 [264];
  undefined2 uVar10;
  
  FUN_00427d00(param_1,local_108);
  iVar4 = FUN_00428f20(local_108,&DAT_005198a8);
  if ((char)iVar4 != '\0') {
    FUN_00427d00(&DAT_00519b60,param_4);
    FUN_00427d00(&DAT_005198a8,param_5);
    return;
  }
  sVar6 = 1;
  do {
    uVar10 = (undefined2)(unaff_EDI >> 0x10);
    if (local_108[0] == 0xff) {
      uVar5 = 0xffffffff;
      pbVar8 = local_108 + 1;
      do {
        pbVar9 = pbVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pbVar9 = pbVar8 + 1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar9;
      } while (bVar1 != 0);
      uVar10 = (undefined2)((uint)pbVar9 >> 0x10);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_108[0];
    }
    sVar7 = 0;
    if ((int)uVar5 <= (int)sVar6) break;
    uVar2 = FUN_00447f10(local_108 + sVar6,0x511480,&local_11a);
    unaff_EDI = CONCAT22(uVar10,uVar2);
    uVar5 = FUN_0049d8c0(unaff_EDI,0x511080);
    if ((uVar5 & 0x4000000) != 0) {
      FUN_00424fe0(param_3 + sVar6 + -1,local_114,&local_116,&local_118,param_2);
      sVar3 = FUN_00438b40((short)local_114._0_4_);
      sVar7 = sVar6;
      if ((sVar3 == 0) ||
         ((sVar3 = FUN_00438b40((short)local_114._0_4_), sVar3 == 1 && ((short)uVar2 < 0x80))))
      break;
    }
    sVar6 = sVar6 + local_11a;
  } while( true );
  if (sVar7 == 0) {
    FUN_00427d00(local_108,param_4);
    FUN_00427d00(&DAT_005198a8,param_5);
  }
  else {
    FUN_004f3810(local_108,1,sVar7 - 1,param_4);
    if (local_108[0] == 0xff) {
      pbVar8 = local_108;
      iVar4 = -1;
      do {
        pbVar8 = pbVar8 + 1;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
      } while (*pbVar8 != 0);
      uVar2 = ~(ushort)iVar4 - 1;
    }
    else {
      uVar2 = (ushort)local_108[0];
    }
    FUN_004f3810(local_108,local_11a + sVar7,((uVar2 - local_11a) - sVar7) + 1,param_5);
  }
  return;
}


