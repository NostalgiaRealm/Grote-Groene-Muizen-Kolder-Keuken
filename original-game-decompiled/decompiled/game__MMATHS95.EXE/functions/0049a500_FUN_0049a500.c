
/* ==== FUN_0049a500 @ 0049a500 ==== 
 * signature: undefined __stdcall FUN_0049a500(int * param_1)
 * body: 0049a500-0049a555
 */

void FUN_0049a500(int *param_1)

{
  if ((param_1[3] != 0) || ((short)param_1[6] == 9)) {
    switch((short)param_1[6]) {
    case 0:
      FUN_0049a1e0(param_1);
      return;
    case 1:
      FUN_0049a310(param_1);
      return;
    case 0xb:
      FUN_0049a480(param_1);
      return;
    case 0xc:
      FUN_0049a3a0(param_1);
      return;
    case 0x12:
      FUN_0049a4f0();
    }
  }
  return;
}


