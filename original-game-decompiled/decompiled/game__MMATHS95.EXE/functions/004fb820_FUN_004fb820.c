
/* ==== FUN_004fb820 @ 004fb820 ==== 
 * signature: LPVOID __cdecl FUN_004fb820(SIZE_T param_1, SIZE_T * param_2)
 * body: 004fb820-004fb852
 */

LPVOID __cdecl FUN_004fb820(SIZE_T param_1,SIZE_T *param_2)

{
  LPVOID pvVar1;
  
  while( true ) {
    if ((int)param_1 < 1) {
      *param_2 = 0;
      return (LPVOID)0x0;
    }
    pvVar1 = FUN_004f6690(param_1);
    if (pvVar1 != (LPVOID)0x0) break;
    param_1 = (int)param_1 >> 1;
  }
  *param_2 = param_1;
  return pvVar1;
}


