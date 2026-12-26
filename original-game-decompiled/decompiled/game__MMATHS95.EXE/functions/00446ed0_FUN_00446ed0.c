
/* ==== FUN_00446ed0 @ 00446ed0 ==== 
 * signature: undefined4 __stdcall FUN_00446ed0(int param_1, int param_2)
 * body: 00446ed0-00446ef7
 */

undefined4 FUN_00446ed0(int param_1,int param_2)

{
  if ((param_1 == 0) && ((param_2 == -0x100000 || (param_2 == 0x7ff00000)))) {
    return 1;
  }
  return 0;
}


