
/* ==== entry @ 1000:0018 ==== 
 * signature: undefined entry(void)
 * body: 1000:0018-1000:00ca
 */

/* WARNING: Removing unreachable block (ram,0x10000064) */

void entry(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  while( true ) {
    uVar5 = INITTASK(unaff_CS,0);
    if (((int)uVar5 != 0) &&
       (bVar4 = in_CX < 0xff00, in_CX = in_CX + 0x100, DAT_1008_00d6 = unaff_ES, bVar4)) break;
    FUN_1000_01bf(0xff);
    unaff_CS = 0x1070;
  }
  DAT_1008_00a0 = in_CX;
  DAT_1008_00a2 = unaff_SI;
  DAT_1008_00a4 = unaff_DI;
  DAT_1008_00a6 = in_BX;
  DAT_1008_00a8 = unaff_ES;
  DAT_1008_00aa = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1070,0xffff);
  uVar6 = 0x54;
  uVar2 = GETVERSION(0x1070);
  DAT_1008_00d8 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_00dc = (*pcVar1)();
  DAT_1008_00da = CONCAT11((char)DAT_1008_00dc,(char)((uint)DAT_1008_00dc >> 8));
  DAT_1008_00df = 0;
  WAITEVENT(0x1000,0,uVar6);
  iVar3 = INITAPP(0x1070,DAT_1008_00a4);
  if (iVar3 != 0) {
    FUN_1000_00e8();
    FUN_1000_02fc();
    FUN_1000_04a0();
    FUN_1000_15fa();
    uVar2 = FUN_1000_00cc(DAT_1008_0110,DAT_1008_0112,DAT_1008_0114,DAT_1008_0116,DAT_1008_0118);
    FUN_1000_01b8(uVar2);
    FUN_1000_0556();
    return;
  }
  FUN_1000_0012();
  return;
}


