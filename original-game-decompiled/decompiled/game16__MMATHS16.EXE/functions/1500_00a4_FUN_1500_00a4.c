
/* ==== FUN_1500_00a4 @ 1500:00a4 ==== 
 * signature: undefined __stdcall16far FUN_1500_00a4(void)
 * body: 1500:00a4-1500:00c9
 */

void __stdcall16far FUN_1500_00a4(void)

{
  code *pcVar1;
  
  FUN_1008_19af();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  FUN_10e8_1654();
  return;
}


