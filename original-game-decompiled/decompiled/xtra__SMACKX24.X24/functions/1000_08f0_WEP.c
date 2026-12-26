
/* ==== WEP @ 1000:08f0 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:08f0-1000:0958
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far WEP(void)

{
  ulong uVar1;
  undefined2 uVar2;
  undefined4 in_EDX;
  int iVar3;
  long lVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 uStack_4;
  int iStack_2;
  
  uVar2 = DAT_1008_0166;
  iStack_2 = unaff_BP + 1;
  uStack_4 = 0x1008;
  if (DAT_1008_0134 == '\0') {
    DAT_1008_0134 = '\x01';
    if (DAT_1008_0190 != 0) {
      _DAT_1008_0180 = (undefined2 *)CONCAT22(unaff_SS,&uStack_4);
      iVar3 = (int)DAT_1008_0160;
      uVar1 = (ulong)DAT_1008_0160 >> 0x10;
      *(undefined4 *)(iVar3 + -4) = CONCAT22((int)((ulong)in_EDX >> 0x10),DAT_1008_019c);
      *(long *)(iVar3 + -8) = DAT_1008_0190;
      lVar4 = CONCAT22((int)uVar1,iVar3 + -0xc);
      *(undefined4 *)(iVar3 + -0xc) = _DAT_1008_0180;
      *(undefined2 *)(lVar4 + -4) = 0x1000;
      *(undefined4 *)(lVar4 + -8) = 0x10000943;
      (*(code *)(lVar4 + 4))();
    }
    FUN_1000_08a0();
  }
  return 1;
}


