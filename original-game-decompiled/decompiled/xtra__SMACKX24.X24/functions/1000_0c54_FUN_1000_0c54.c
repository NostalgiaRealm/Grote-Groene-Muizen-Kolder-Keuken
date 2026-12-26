
/* ==== FUN_1000_0c54 @ 1000:0c54 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0c54(void)
 * body: 1000:0c54-1000:0cc2
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_0c54(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined1 *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  uVar3 = DAT_1008_0166;
  DAT_1008_013b = DAT_1008_019c;
  _DAT_1008_0180 = (undefined1 *)CONCAT22(unaff_SS,&stack0xfffa);
  iVar4 = (int)DAT_1008_0160;
  puVar5 = (undefined1 *)(iVar4 + -4);
  *(undefined4 *)(iVar4 + -4) = _DAT_1008_0180;
  uVar2 = DAT_1008_0164;
  if (DAT_1008_0135 == 1) {
    pcVar1 = (code *)swi(1);
    puVar5 = (undefined1 *)(iVar4 + -4);
    (*pcVar1)();
  }
  *(undefined2 *)(puVar5 + -2) = unaff_CS;
  *(undefined4 *)(puVar5 + -6) = 0x10000cae;
  uVar3 = (*(code *)0x198)();
  *(undefined4 *)&DAT_1008_017c = CONCAT22(extraout_var,uVar3);
  return 0;
}


