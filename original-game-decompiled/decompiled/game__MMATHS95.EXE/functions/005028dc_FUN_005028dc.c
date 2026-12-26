
/* ==== FUN_005028dc @ 005028dc ==== 
 * signature: undefined4 __cdecl FUN_005028dc(uint param_1)
 * body: 005028dc-00502948
 */

undefined4 __cdecl FUN_005028dc(uint param_1)

{
  DWORD nStdHandle;
  
  if (((DAT_0051c980 <= param_1) || ((*(byte *)((int)&DAT_0051c988 + param_1) & 1) == 0)) ||
     ((&DAT_0051c9c8)[param_1] == -1)) {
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
    if (param_1 != 2) goto LAB_00502924;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_00502924:
  (&DAT_0051c9c8)[param_1] = -1;
  return 0;
}


