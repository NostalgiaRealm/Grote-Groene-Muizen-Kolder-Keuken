
/* ==== FUN_1020_0ee6 @ 1020:0ee6 ==== 
 * signature: undefined __stdcall16far FUN_1020_0ee6(void)
 * body: 1020:0ee6-1020:0f09
 */

void __stdcall16far FUN_1020_0ee6(uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)((int)param_2 + (param_1 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << ((byte)param_1 & 7));
  return;
}


