
/* ==== FUN_1000_204a @ 1000:204a ==== 
 * signature: undefined __stdcall16far FUN_1000_204a(uint param_1, int param_2)
 * body: 1000:204a-1000:2073
 */

void __stdcall16far FUN_1000_204a(uint param_1,int param_2)

{
  int extraout_DX;
  bool bVar1;
  
  while (param_2 != 0) {
    thunk_FUN_1000_5930();
    bVar1 = 0xfffe < param_1;
    param_1 = param_1 + 1;
    param_2 = extraout_DX + -1 + (uint)bVar1;
  }
  thunk_FUN_1000_5930();
  return;
}


