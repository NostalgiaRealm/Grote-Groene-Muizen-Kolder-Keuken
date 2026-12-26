
/* ==== FUN_1008_0012 @ 1008:0012 ==== 
 * signature: undefined FUN_1008_0012(void)
 * body: 1008:0012-1008:0019
 */

/* WARNING: Removing unreachable block (ram,0x10080066) */

void FUN_1008_0012(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  uint *unaff_CS;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  do {
    do {
      FUN_1008_09ab(unaff_CS,0xff);
      unaff_CS = (uint *)&UINT_1610_1740;
      uVar5 = INITTASK();
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1610_14dc = unaff_ES;
  } while (bVar4);
  DAT_1610_147e = in_CX;
  DAT_1610_1480 = unaff_SI;
  DAT_1610_1482 = unaff_DI;
  DAT_1610_1484 = in_BX;
  DAT_1610_1486 = unaff_ES;
  DAT_1610_1488 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT((uint *)&UINT_1610_1740,0xffff);
  uVar6 = 0x56;
  uVar2 = GETVERSION((uint *)&UINT_1610_1740);
  DAT_1610_14de = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1610_14e2 = (*pcVar1)();
  DAT_1610_14e0 = CONCAT11((char)DAT_1610_14e2,(char)((uint)DAT_1610_14e2 >> 8));
  DAT_1610_14e5 = 0;
  WAITEVENT(0x1008,0,uVar6);
  iVar3 = INITAPP((uint *)&UINT_1610_1740,DAT_1610_1482);
  if (iVar3 != 0) {
    FUN_1008_08ba();
    FUN_1008_213e((uint *)&UINT_1610_1740);
    FUN_1008_2084();
    FUN_1008_202c();
    uVar2 = FUN_1008_72c6(DAT_1610_1516,DAT_1610_1518,DAT_1610_151a,DAT_1610_151c,DAT_1610_151e);
    FUN_1008_099d((uint *)&UINT_1610_1740,uVar2);
    FUN_1008_2042();
    return;
  }
  FUN_1008_0012();
  return;
}


