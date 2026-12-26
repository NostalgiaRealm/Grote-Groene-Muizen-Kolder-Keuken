
/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  DAT_1018_01c6 = 0x1018;
  uVar3 = unaff_CS;
  DAT_1018_01c4 = unaff_DI;
  DAT_1018_01c8 = in_CX;
  DAT_1018_01ca = in_BX;
  DAT_1018_01cc = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1088;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1088);
  DAT_1018_02f0 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1018_02f4 = (*pcVar1)();
  DAT_1018_02f2 = CONCAT11((char)DAT_1018_02f4,(char)((uint)DAT_1018_02f4 >> 8));
  DAT_1018_02f7 = 0;
  FUN_1000_0c2e(uVar4);
  FUN_1000_0d36();
  DAT_1018_01ce = DAT_1018_01ce + '\x01';
  FUN_1000_0c02(DAT_1018_0310,DAT_1018_0312,DAT_1018_0314,DAT_1018_0316,DAT_1018_0318);
  return;
}


