
/* ==== FUN_1000_28fa @ 1000:28fa ==== 
 * signature: undefined __stdcall16near FUN_1000_28fa(void)
 * body: 1000:28fa-1000:2934
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000_28fa(void)

{
  code *pcVar1;
  int iVar2;
  int in_BX;
  undefined1 *puVar3;
  long *plVar4;
  undefined1 *puVar5;
  undefined4 in_ESP;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar2 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar2 + -4) = in_ESP;
  puVar3 = (undefined1 *)(iVar2 + -6);
  *(undefined2 *)(iVar2 + -6) = 0x290c;
  FUN_1000_2864();
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  plVar4 = (long *)(puVar3 + 2);
  *(undefined2 *)(puVar3 + 2) = 0x291b;
  (*pcVar1)();
  puVar5 = (undefined1 *)((int)plVar4 + -2);
  *(undefined2 *)((int)plVar4 + -2) = 0x291e;
  FUN_1000_28ac(*plVar4,plVar4[1],plVar4[2]);
  _DAT_1008_0180 = CONCAT22(_DAT_1008_0182,(int)puVar5 + 0x14);
  return;
}


