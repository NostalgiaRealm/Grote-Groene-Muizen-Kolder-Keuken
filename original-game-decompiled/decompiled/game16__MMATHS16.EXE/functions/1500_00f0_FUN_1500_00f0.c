
/* ==== FUN_1500_00f0 @ 1500:00f0 ==== 
 * signature: undefined __stdcall16far FUN_1500_00f0(void)
 * body: 1500:00f0-1500:0115
 */

void __stdcall16far FUN_1500_00f0(void)

{
  code *pcVar1;
  
  FUN_1008_1ab6();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  FUN_10e8_1654();
  return;
}


