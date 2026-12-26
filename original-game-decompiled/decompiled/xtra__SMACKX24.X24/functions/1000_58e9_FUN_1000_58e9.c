
/* ==== FUN_1000_58e9 @ 1000:58e9 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_58e9(void)
 * body: 1000:58e9-1000:5929
 */

undefined4 FUN_1000_58e9(void)

{
  code *pcVar1;
  uint uVar2;
  byte extraout_DH;
  byte extraout_DH_00;
  char extraout_DH_01;
  undefined2 in_BX;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar2 = (uint)extraout_DH;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  } while (uVar2 == extraout_DH_00);
  uVar3 = 0;
  uVar4 = 0;
  uVar2 = (uint)extraout_DH_00;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0xfffe < uVar3;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + bVar5;
  } while ((char)uVar2 == extraout_DH_01);
  DAT_1008_1920 = uVar3;
  DAT_1008_1922 = uVar4;
  return CONCAT22(in_BX,uVar3 | uVar4);
}


