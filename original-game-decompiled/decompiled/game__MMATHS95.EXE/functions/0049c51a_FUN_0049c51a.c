
/* ==== FUN_0049c51a @ 0049c51a ==== 
 * signature: char __fastcall FUN_0049c51a(int param_1)
 * body: 0049c51a-0049c51b
 */

char __fastcall FUN_0049c51a(int param_1)

{
  char in_AL;
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  *pbVar1 = *pbVar1 >> 6 | *pbVar1 << 2;
  return in_AL * '\x02';
}


