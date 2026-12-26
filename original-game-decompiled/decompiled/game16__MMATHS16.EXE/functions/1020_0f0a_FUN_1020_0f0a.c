
/* ==== FUN_1020_0f0a @ 1020:0f0a ==== 
 * signature: undefined __stdcall16far FUN_1020_0f0a(void)
 * body: 1020:0f0a-1020:0f32
 */

bool __stdcall16far FUN_1020_0f0a(uint param_1,undefined4 param_2)

{
  return (*(byte *)((int)param_2 + (param_1 >> 3)) & '\x01' << ((byte)param_1 & 7)) != 0;
}


