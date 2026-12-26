
/* ==== FUN_1000_27eb @ 1000:27eb ==== 
 * signature: int __stdcall16near FUN_1000_27eb(void)
 * body: 1000:27eb-1000:2843
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000_27eb(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_DX;
  int in_BX;
  undefined1 *puVar5;
  undefined4 in_ESP;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar4 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar4 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar5 = (undefined1 *)(iVar4 + -6);
  *(undefined2 *)(iVar4 + -6) = 0x2809;
  uVar3 = (*pcVar1)();
  *(ulong *)(puVar5 + -4) = CONCAT22(extraout_var,uVar3);
  iVar4 = *(int *)(puVar5 + -4);
  if (*(int *)(puVar5 + -2) == 0) {
    iVar4 = 0;
  }
  else {
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    iVar4 = extraout_DX + iVar4;
  }
  _DAT_1008_0180 = (undefined1 *)CONCAT22(_DAT_1008_0182,puVar5 + 4);
  return iVar4;
}


