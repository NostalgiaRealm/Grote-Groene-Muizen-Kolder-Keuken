
/* ==== FUN_1000_1370 @ 1000:1370 ==== 
 * signature: undefined __cdecl16near FUN_1000_1370(void)
 * body: 1000:1370-1000:1387
 */

void __cdecl16near FUN_1000_1370(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  DAT_1008_0170 = extraout_DX;
  DAT_1008_0172 = in_CX;
  return;
}


