
/* ==== FUN_0040de42 @ 0040de42 ==== 
 * signature: undefined __fastcall FUN_0040de42(undefined4 param_1)
 * body: 0040de42-0040de43
 */

void __fastcall FUN_0040de42(undefined4 param_1)

{
  code *pcVar1;
  
  cRam100040de = cRam100040de + (char)((uint)param_1 >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


