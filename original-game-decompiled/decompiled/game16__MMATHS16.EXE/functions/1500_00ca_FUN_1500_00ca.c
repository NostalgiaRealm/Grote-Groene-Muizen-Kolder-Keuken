
/* ==== FUN_1500_00ca @ 1500:00ca ==== 
 * signature: undefined __stdcall16far FUN_1500_00ca(void)
 * body: 1500:00ca-1500:00ef
 */

void __stdcall16far FUN_1500_00ca(void)

{
  code *pcVar1;
  
  FUN_1008_1ac1();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  FUN_10e8_1654();
  return;
}


