
/* ==== FUN_1270_0278 @ 1270:0278 ==== 
 * signature: undefined __stdcall16far FUN_1270_0278(void)
 * body: 1270:0278-1270:029e;1270:02a0-1270:02a6
 */

bool __stdcall16far FUN_1270_0278(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    return (*(byte *)(param_1 + 7) & 0x20) != 0;
  }
  return false;
}


