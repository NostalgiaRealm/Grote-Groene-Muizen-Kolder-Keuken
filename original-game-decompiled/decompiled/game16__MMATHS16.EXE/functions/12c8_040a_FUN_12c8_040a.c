
/* ==== FUN_12c8_040a @ 12c8:040a ==== 
 * signature: undefined __cdecl16far FUN_12c8_040a(void)
 * body: 12c8:040a-12c8:0484;12c8:0486-12c8:04f5
 */

undefined2 __cdecl16far FUN_12c8_040a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  long lVar7;
  undefined2 uVar8;
  uint uVar9;
  
  uVar5 = 0;
  DAT_1610_27b0 = 0;
  uVar9 = 0x41d;
  DAT_1610_27b0 = GETMODULEHANDLE(unaff_CS,0x38ce);
  lVar6 = CONCAT22(DAT_1610_27b8,DAT_1610_27b6);
  if (0x1f < DAT_1610_27b0) {
    lVar6 = GETPROCADDRESS((uint *)&UINT_1610_1740,0x38db,0x1608);
    uVar3 = CONCAT22(DAT_1610_27b8,DAT_1610_27b6);
    uVar2 = CONCAT22(DAT_1610_27bc,DAT_1610_27ba);
    DAT_1610_27b4 = (undefined2)((ulong)lVar6 >> 0x10);
    DAT_1610_27b2 = (undefined2)lVar6;
    uVar1 = 0;
    if (lVar6 != 0) {
      lVar6 = GETPROCADDRESS((uint *)&UINT_1610_1740,0x38ea,0x1608);
      uVar3 = CONCAT22(DAT_1610_27b8,DAT_1610_27b6);
      uVar1 = CONCAT22(DAT_1610_27b4,DAT_1610_27b2);
      DAT_1610_27bc = (undefined2)((ulong)lVar6 >> 0x10);
      DAT_1610_27ba = (undefined2)lVar6;
      uVar2 = 0;
      if (lVar6 != 0) {
        uVar9 = DAT_1610_27b0;
        lVar6 = GETPROCADDRESS((uint *)&UINT_1610_1740,0x38f8,0x1608);
        uVar2 = CONCAT22(DAT_1610_27bc,DAT_1610_27ba);
        uVar1 = CONCAT22(DAT_1610_27b4,DAT_1610_27b2);
        uVar3 = 0;
        if (lVar6 != 0) goto LAB_12c8_0486;
      }
    }
    DAT_1610_27b8 = (undefined2)((ulong)uVar3 >> 0x10);
    DAT_1610_27b6 = (undefined2)uVar3;
    DAT_1610_27bc = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1610_27ba = (undefined2)uVar2;
    DAT_1610_27b4 = (undefined2)((ulong)uVar1 >> 0x10);
    DAT_1610_27b2 = (undefined2)uVar1;
    DAT_1610_27b0 = 0;
    return 0;
  }
LAB_12c8_0486:
  DAT_1610_27b8 = (undefined2)((ulong)lVar6 >> 0x10);
  DAT_1610_27b6 = (undefined2)lVar6;
  uVar4 = SETERRORMODE((uint *)&UINT_1610_1740,0x8001,uVar9);
  uVar8 = 0x1608;
  DAT_1610_09ba = LOADLIBRARY((uint *)&UINT_1610_1740,0x390a);
  SETERRORMODE((uint *)&UINT_1610_1740,uVar4,uVar8);
  if (DAT_1610_09ba < 0x21) {
    DAT_1610_09ba = 0;
    return 0;
  }
  lVar7 = GETPROCADDRESS((uint *)&UINT_1610_1740,0x3916,0x1608);
  lVar6 = CONCAT22(DAT_1610_27c4,DAT_1610_27c2);
  DAT_1610_27c0 = (undefined2)((ulong)lVar7 >> 0x10);
  DAT_1610_27be = (undefined2)lVar7;
  uVar1 = 0;
  if (lVar7 != 0) {
    lVar6 = GETPROCADDRESS((uint *)&UINT_1610_1740,0x9be,0x1610);
    uVar1 = CONCAT22(DAT_1610_27c0,DAT_1610_27be);
    if (lVar6 != 0) {
      uVar5 = 1;
      uVar1 = CONCAT22(DAT_1610_27c0,DAT_1610_27be);
    }
  }
  DAT_1610_27c4 = (undefined2)((ulong)lVar6 >> 0x10);
  DAT_1610_27c2 = (undefined2)lVar6;
  DAT_1610_27c0 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1610_27be = (undefined2)uVar1;
  return uVar5;
}


