
/* ==== FUN_1600_5d3a @ 1600:5d3a ==== 
 * signature: undefined __stdcall16far FUN_1600_5d3a(void)
 * body: 1600:5d3a-1600:5d71
 */

bool __stdcall16far FUN_1600_5d3a(int param_1,undefined2 param_2)

{
  UPDATEWINDOW();
  return (*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13) & 1) != 0;
}


