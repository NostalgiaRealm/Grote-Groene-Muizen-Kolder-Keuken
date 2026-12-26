
/* ==== FUN_00418080 @ 00418080 ==== 
 * signature: undefined __stdcall FUN_00418080(int * param_1)
 * body: 00418080-00418100
 */

void FUN_00418080(int *param_1)

{
  if ((param_1[3] != 0) || ((short)param_1[6] == 9)) {
    switch((short)param_1[6]) {
    case 0:
    case 1:
      FUN_00418da0(param_1);
      return;
    case 9:
    case 0xb:
      FUN_0049a840(param_1);
      return;
    case 0xc:
      FUN_0041c6e0(param_1);
      return;
    case 0x12:
      if ((*(char *)(param_1[4] + 0x16ec) != '\0') &&
         (*(short *)((int)param_1 + 0x1a) == *(short *)(param_1[4] + 0x16e6))) {
        FUN_0049ac60((int)param_1);
        return;
      }
      break;
    case 0x26:
      FUN_0049aa10(param_1);
      return;
    case 0x27:
      FUN_0049ac60((int)param_1);
      return;
    case 0x28:
      FUN_0049acc0(param_1);
    }
  }
  return;
}


