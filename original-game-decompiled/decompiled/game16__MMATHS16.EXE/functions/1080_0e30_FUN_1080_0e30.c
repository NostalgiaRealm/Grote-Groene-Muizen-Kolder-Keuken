
/* ==== FUN_1080_0e30 @ 1080:0e30 ==== 
 * signature: undefined __stdcall16far FUN_1080_0e30(void)
 * body: 1080:0e30-1080:0e66
 */

void __stdcall16far FUN_1080_0e30(long *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0 || param_1 != (long *)0x0) {
    if (*param_1 != 0) {
      uVar1 = FUN_1010_0140(param_1,param_2);
      FUN_1080_0dfa(1,uVar1);
    }
    FUN_1130_0c7c(param_1,param_2);
  }
  return;
}


