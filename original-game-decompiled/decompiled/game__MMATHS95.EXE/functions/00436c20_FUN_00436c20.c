
/* ==== FUN_00436c20 @ 00436c20 ==== 
 * signature: undefined __stdcall FUN_00436c20(uint * param_1, undefined1 * param_2, uint param_3)
 * body: 00436c20-00436c68
 */

void FUN_00436c20(uint *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  undefined1 local_1;
  
  local_1 = 0;
  FUN_00436e10(param_1,param_2,param_3);
  cVar1 = FUN_00436b60();
  if (cVar1 != '\0') {
    if ((param_3 & 1) != 0) {
      FUN_00436e10(param_1,&local_1,1);
    }
    FUN_00436b60();
  }
  return;
}


