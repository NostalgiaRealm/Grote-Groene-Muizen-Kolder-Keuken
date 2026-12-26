
/* ==== FUN_1050_2096 @ 1050:2096 ==== 
 * signature: undefined __stdcall16far FUN_1050_2096(void)
 * body: 1050:2096-1050:20b3
 */

bool __stdcall16far FUN_1050_2096(byte param_1,ulong param_2)

{
  return (1LL << (param_1 & 0x1f) & param_2) != 0;
}


