
/* ==== FUN_00502872 @ 00502872 ==== 
 * signature: undefined4 __cdecl FUN_00502872(uint param_1, HANDLE param_2)
 * body: 00502872-005028db
 */

undefined4 __cdecl FUN_00502872(uint param_1,HANDLE param_2)

{
  DWORD nStdHandle;
  
  if ((DAT_0051c980 <= param_1) || ((&DAT_0051c9c8)[param_1] != -1)) {
    DAT_0051c478 = 9;
    DAT_0051c47c = 0;
    return 0xffffffff;
  }
  if (param_1 == 0) {
    nStdHandle = 0xfffffff6;
  }
  else if (param_1 == 1) {
    nStdHandle = 0xfffffff5;
  }
  else {
    if (param_1 != 2) goto LAB_005028b7;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,param_2);
LAB_005028b7:
  (&DAT_0051c9c8)[param_1] = param_2;
  return 0;
}


