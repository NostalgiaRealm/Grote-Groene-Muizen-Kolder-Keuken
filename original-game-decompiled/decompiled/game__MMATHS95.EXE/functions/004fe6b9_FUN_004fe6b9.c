
/* ==== FUN_004fe6b9 @ 004fe6b9 ==== 
 * signature: uint __cdecl FUN_004fe6b9(uint param_1, uint param_2)
 * body: 004fe6b9-004fe6f3
 */

uint __cdecl FUN_004fe6b9(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_004fe70b(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}


