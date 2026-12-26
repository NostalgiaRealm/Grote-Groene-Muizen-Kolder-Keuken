
/* ==== FUN_12b8_0f5e @ 12b8:0f5e ==== 
 * signature: undefined __stdcall16far FUN_12b8_0f5e(void)
 * body: 12b8:0f5e-12b8:1089
 */

undefined2 __stdcall16far
FUN_12b8_0f5e(int param_1,byte *param_2,byte *param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 unaff_CS;
  bool bVar8;
  bool bVar9;
  long lVar10;
  undefined2 uVar11;
  int iVar12;
  undefined2 uVar13;
  int iVar14;
  undefined2 uVar15;
  
  uVar15 = param_6;
  SETTEXTCOLOR(unaff_CS,0xffff,0);
  uVar13 = param_6;
  SETBKCOLOR((uint *)&UINT_1610_1740,0xffff,0xff);
  iVar3 = CREATEPATTERNBRUSH((uint *)&UINT_1610_1740,*(undefined2 *)0x911e,uVar13,uVar15);
  uVar13 = 0;
  if (iVar3 != 0) {
    uVar4 = SELECTOBJECT((uint *)&UINT_1610_1740,iVar3);
    PATBLT((uint *)&UINT_1610_1740,0x21,0xf0,0x10,0x10,0,0);
    SETTEXTCOLOR((uint *)&UINT_1610_1740,0xff00,0xff);
    PATBLT((uint *)&UINT_1610_1740,0x21,0xf0,0x10,0x10,0,0x10);
    uVar15 = param_5;
    BITBLT();
    uVar13 = 0;
    pbVar6 = (byte *)param_2;
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    iVar12 = param_1;
    iVar14 = param_4;
    lVar10 = GETBITMAPBITS((uint *)&UINT_1610_1740,pbVar6,uVar11,param_1,0);
    if (lVar10 != 0) {
      BITBLT((uint *)&UINT_1610_1740,0xcc0020,0x100000,param_6,0x10,0x10,0,0);
      pbVar7 = (byte *)param_3;
      lVar10 = GETBITMAPBITS();
      iVar12 = param_4;
      uVar13 = param_5;
      if (lVar10 != 0) {
        bVar8 = false;
        iVar5 = 0;
        bVar9 = true;
        do {
          if (param_1 == 0) break;
          param_1 = param_1 + -1;
          pbVar2 = pbVar7;
          pbVar7 = pbVar7 + 1;
          pbVar1 = pbVar6;
          pbVar6 = pbVar6 + 1;
          bVar8 = *pbVar1 < *pbVar2;
          bVar9 = *pbVar1 == *pbVar2;
        } while (bVar9);
        if (!bVar9) {
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar5 == 0) {
          DAT_1610_05a6 = 1;
        }
      }
    }
    SELECTOBJECT((uint *)&UINT_1610_1740,uVar4);
    DELETEOBJECT((uint *)&UINT_1610_1740,iVar3,param_6,iVar12,uVar13,iVar14,uVar15);
    uVar13 = 1;
  }
  return uVar13;
}


