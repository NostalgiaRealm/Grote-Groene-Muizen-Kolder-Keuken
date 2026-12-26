
/* ==== FUN_1130_0468 @ 1130:0468 ==== 
 * signature: undefined __stdcall16far FUN_1130_0468(void)
 * body: 1130:0468-1130:04a6
 */

void __stdcall16far FUN_1130_0468(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    if ((*(int *)0x1a == 2) && (iVar1 = FUN_1130_0062(param_1,param_2), iVar1 == 0)) {
      return;
    }
    FUN_1130_01cc(0x10,param_2);
  }
  return;
}


