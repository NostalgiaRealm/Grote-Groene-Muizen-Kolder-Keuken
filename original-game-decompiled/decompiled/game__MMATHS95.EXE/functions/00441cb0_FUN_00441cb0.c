
/* ==== FUN_00441cb0 @ 00441cb0 ==== 
 * signature: undefined __stdcall FUN_00441cb0(int * param_1)
 * body: 00441cb0-00441cd5
 */

void FUN_00441cb0(int *param_1)

{
  char cVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_0051a61c != 0)) {
    cVar1 = FUN_00441c10(param_1);
    if (cVar1 != '\0') {
      FUN_0045dc60(param_1);
    }
  }
  return;
}


