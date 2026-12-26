
/* ==== FUN_1000_27b2 @ 1000:27b2 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_27b2(void)
 * body: 1000:27b2-1000:27ea
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_27b2(void)

{
  code *pcVar1;
  int iVar2;
  int in_BX;
  undefined1 *puVar3;
  undefined4 in_ESP;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar2 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar2 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar3 = (undefined1 *)(iVar2 + -6);
  *(undefined2 *)(iVar2 + -6) = 0x27d0;
  uVar5 = (*pcVar1)();
  *(int *)(puVar3 + -2) = (int)((ulong)uVar5 >> 0x10);
  *(int *)(puVar3 + -4) = (int)uVar5;
  _DAT_1008_0180 = CONCAT22(_DAT_1008_0182,(int)puVar3 + 4);
  return (int)*(undefined4 *)(puVar3 + -4);
}


