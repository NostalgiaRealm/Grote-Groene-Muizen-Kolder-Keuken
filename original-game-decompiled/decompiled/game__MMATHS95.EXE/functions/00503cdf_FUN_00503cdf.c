
/* ==== FUN_00503cdf @ 00503cdf ==== 
 * signature: uint __cdecl FUN_00503cdf(int param_1)
 * body: 00503cdf-00503d0d
 */

uint __cdecl FUN_00503cdf(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0051c6e8;
  do {
    if (puVar1[1] == param_1) break;
    puVar1 = puVar1 + 3;
  } while (puVar1 < &DAT_0051c6e8 + DAT_0051c768 * 3);
  return -(uint)(puVar1[1] == param_1) & (uint)puVar1;
}


