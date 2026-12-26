
/* ==== FUN_13c0_1a04 @ 13c0:1a04 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1a04(void)
 * body: 13c0:1a04-13c0:1a24;13c0:1a26-13c0:1a3d
 */

byte __stdcall16far FUN_13c0_1a04(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  if (param_2 == 0) {
    if (param_1 == 1) {
      return 1;
    }
    if (param_1 == 2) {
      cVar1 = FUN_13c0_0a64(*(undefined2 *)((int)param_3 + 0x2a));
      return -(cVar1 != '\0') & 2;
    }
  }
  return 0;
}


