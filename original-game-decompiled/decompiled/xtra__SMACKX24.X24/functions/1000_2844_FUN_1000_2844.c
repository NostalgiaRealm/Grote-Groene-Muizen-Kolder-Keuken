
/* ==== FUN_1000_2844 @ 1000:2844 ==== 
 * signature: int __stdcall16near FUN_1000_2844(void)
 * body: 1000:2844-1000:2863
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000_2844(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int extraout_DX;
  int in_BX;
  undefined1 *puVar4;
  undefined4 in_ESP;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar3 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar3 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar4 = (undefined1 *)(iVar3 + -6);
  *(undefined2 *)(iVar3 + -6) = 0x2862;
  uVar6 = (*pcVar1)();
  iVar3 = (int)uVar6;
  if ((int)((ulong)uVar6 >> 0x10) == 0) {
    iVar3 = 0;
  }
  else {
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    iVar3 = extraout_DX + iVar3;
  }
  _DAT_1008_0180 = (undefined1 *)CONCAT22(_DAT_1008_0182,puVar4 + 4);
  return iVar3;
}


