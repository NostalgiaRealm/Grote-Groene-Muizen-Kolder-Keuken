
/* ==== FUN_12b8_0e48 @ 12b8:0e48 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0e48(void)
 * body: 12b8:0e48-12b8:0f5d
 */

undefined2 __stdcall16far
FUN_12b8_0e48(int param_1,byte *param_2,byte *param_3,uint *param_4,undefined2 param_5,
             undefined4 param_6,undefined4 param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10,undefined2 param_11)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_CS;
  bool bVar7;
  bool bVar8;
  long lVar9;
  undefined2 uVar10;
  byte *pbVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  
  uVar13 = param_11;
  SETTEXTCOLOR(unaff_CS,(int)param_7,(int)((ulong)param_7 >> 0x10));
  uVar10 = param_11;
  SETBKCOLOR((uint *)&UINT_1610_1740,(int)param_6,(int)((ulong)param_6 >> 0x10));
  uVar12 = param_11;
  SELECTOBJECT((uint *)&UINT_1610_1740,param_8);
  UNREALIZEOBJECT((uint *)&UINT_1610_1740,param_9,uVar12,uVar10,uVar13);
  SELECTOBJECT((uint *)&UINT_1610_1740,param_9);
  SELECTOBJECT();
  RECTANGLE((uint *)&UINT_1610_1740,0x110011,0);
  SELECTOBJECT();
  BITBLT((uint *)&UINT_1610_1740,0x20,0xcc,0,0,param_11,0x10,0x10,0);
  pbVar11 = (byte *)param_3;
  uVar12 = (undefined2)((ulong)param_3 >> 0x10);
  lVar9 = GETBITMAPBITS((uint *)&UINT_1610_1740,pbVar11,uVar12,param_1,0);
  if (lVar9 != 0) {
    PATBLT((uint *)&UINT_1610_1740,0x21,0xf0,0x10,0x10,0,0);
    BITBLT((uint *)&UINT_1610_1740,0xcc0020,0,0,param_11,0x10,0x10,0,0);
    pbVar5 = (byte *)param_2;
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    lVar9 = GETBITMAPBITS((uint *)&UINT_1610_1740,pbVar5,uVar10,param_1,0);
    if (lVar9 != 0) {
      bVar7 = false;
      iVar3 = 0;
      bVar8 = true;
      iVar4 = param_1;
      pbVar6 = pbVar11;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pbVar2 = pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar1 = pbVar5;
        pbVar5 = pbVar5 + 1;
        bVar7 = *pbVar1 < *pbVar2;
        bVar8 = *pbVar1 == *pbVar2;
      } while (bVar8);
      if (!bVar8) {
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      *param_4 = (uint)(iVar3 == 0);
      FUN_12b8_0dee(param_1,pbVar11,uVar12,(uint *)param_4,(int)((ulong)param_4 >> 0x10));
      return 1;
    }
  }
  return 0;
}


