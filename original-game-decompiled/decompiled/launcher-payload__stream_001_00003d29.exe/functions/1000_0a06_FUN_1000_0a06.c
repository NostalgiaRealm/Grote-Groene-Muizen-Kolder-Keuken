
/* ==== FUN_1000_0a06 @ 1000:0a06 ==== 
 * signature: undefined __cdecl16far FUN_1000_0a06(void)
 * body: 1000:0a06-1000:0a3e
 */

/* WARNING: Removing unreachable block (ram,0x10000a1b) */

undefined2 __cdecl16far FUN_1000_0a06(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 in_CX;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar3;
  int unaff_BP;
  undefined2 uVar4;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(unaff_BP + 1);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined1 *)param_1;
  *(undefined2 *)(puVar3 + 2) = in_CX;
  puVar3[1] = extraout_DH;
  *param_1 = extraout_DL;
  puVar3[4] = uVar2;
  return 0;
}


