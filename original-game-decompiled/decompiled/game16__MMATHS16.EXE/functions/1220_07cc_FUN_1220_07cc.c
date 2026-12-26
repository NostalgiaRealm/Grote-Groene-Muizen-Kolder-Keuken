
/* ==== FUN_1220_07cc @ 1220:07cc ==== 
 * signature: undefined __stdcall16far FUN_1220_07cc(void)
 * body: 1220:07cc-1220:0811
 */

bool __stdcall16far FUN_1220_07cc(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  
  *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + 1;
  UPDATEWINDOW();
  *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + -1;
  return (*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13) & 1) != 0;
}


