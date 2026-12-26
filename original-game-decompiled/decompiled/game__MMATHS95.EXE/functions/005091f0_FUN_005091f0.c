
/* ==== FUN_005091f0 @ 005091f0 ==== 
 * signature: byte * __stdcall FUN_005091f0(byte * param_1, byte * param_2, short param_3)
 * body: 005091f0-0050927a
 */

byte * FUN_005091f0(byte *param_1,byte *param_2,short param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  sVar2 = *(short *)param_1;
  do {
    if (sVar2 == -1) {
      return (byte *)0x0;
    }
    pbVar6 = param_1 + 2;
    pbVar4 = pbVar6;
    pbVar7 = param_2;
    if (*(short *)param_1 == param_3) {
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00509236:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0050923b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00509236;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0050923b:
      bVar8 = true;
      if (iVar3 != 0) goto LAB_00509244;
    }
    else {
LAB_00509244:
      bVar8 = false;
    }
    uVar5 = 0xffffffff;
    pbVar4 = pbVar6;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    pbVar6 = pbVar6 + ~uVar5;
    if (((uint)pbVar6 & 1) != 0) {
      pbVar6 = pbVar6 + 1;
    }
    if (bVar8) {
      return pbVar6;
    }
    param_1 = pbVar6 + 0x12;
    sVar2 = *(short *)param_1;
  } while( true );
}


