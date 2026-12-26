
/* ==== FUN_0048d8e0 @ 0048d8e0 ==== 
 * signature: undefined __stdcall FUN_0048d8e0(int * param_1, undefined4 * param_2)
 * body: 0048d8e0-0048d99e
 */

void FUN_0048d8e0(int *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  *param_2 = 0;
  if (DAT_00518c58 == 0) {
    if (*(short *)(DAT_005193e0 + 0x44) == 1) {
      *param_1 = 0xbb0226;
    }
    switch(*(undefined2 *)(DAT_005193e0 + 0x3e)) {
    case 3:
      *param_2 = 0x220326;
      return;
    case 4:
      *param_2 = 0x330008;
      return;
    default:
      *param_2 = 0x8800c6;
      return;
    case 7:
      *param_2 = 0x660046;
      return;
    case 10:
      *param_2 = 0x990066;
      return;
    case 0xc:
      *param_2 = 0xbb0226;
      return;
    case 0xd:
      goto switchD_0048d939_caseD_d;
    case 0xf:
      *param_2 = 0xee0086;
      return;
    }
  }
  *param_1 = 0xbb0226;
  *param_2 = 0x8800c6;
  return;
switchD_0048d939_caseD_d:
  if (*param_1 != 0) {
    *param_2 = 0x8800c6;
    return;
  }
  *param_2 = 0xcc0020;
  return;
}


