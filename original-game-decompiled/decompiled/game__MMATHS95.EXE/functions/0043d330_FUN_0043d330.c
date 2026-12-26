
/* ==== FUN_0043d330 @ 0043d330 ==== 
 * signature: undefined4 __stdcall FUN_0043d330(int * param_1, int param_2)
 * body: 0043d330-0043d345
 */

undefined4 FUN_0043d330(int *param_1,int param_2)

{
  return *(undefined4 *)(**(int **)(*param_1 + 4) + 0x14 + param_2 * 8);
}


