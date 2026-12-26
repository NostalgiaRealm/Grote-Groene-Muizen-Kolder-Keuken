
/* ==== FUN_00402dc1 @ 00402dc1 ==== 
 * signature: undefined __fastcall FUN_00402dc1(int param_1)
 * body: 00402dc1-00402dc3
 */

void __fastcall FUN_00402dc1(int param_1)

{
  code *pcVar1;
  
  cRam1f0040eb = cRam1f0040eb + -0x15;
  *(char *)(param_1 + 0x1f0040eb) = *(char *)(param_1 + 0x1f0040eb) + -0x15;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


