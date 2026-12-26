
/* ==== FUN_0043d350 @ 0043d350 ==== 
 * signature: uint __stdcall FUN_0043d350(int * param_1, int param_2)
 * body: 0043d350-0043d36a
 */

uint FUN_0043d350(int *param_1,int param_2)

{
  return *(uint *)(**(int **)(*param_1 + 4) + 0x18 + param_2 * 8) & 0xff;
}


