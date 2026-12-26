
/* ==== FUN_1090_05ec @ 1090:05ec ==== 
 * signature: undefined __stdcall16far FUN_1090_05ec(void)
 * body: 1090:05ec-1090:0640
 */

void __stdcall16far FUN_1090_05ec(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  char cVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    cVar1 = FUN_1088_0744(*param_3);
    if ((cVar1 == '\0') && (0x454 < *(long *)(param_1 + 0xc))) {
      FUN_1090_036c(*(undefined4 *)(param_1 + 0xc),param_1,param_2,param_3,param_4);
      return;
    }
  }
  FUN_1050_248e(param_3,param_4);
  return;
}


