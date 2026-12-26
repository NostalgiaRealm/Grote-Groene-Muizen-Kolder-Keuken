
/* ==== FUN_004416f0 @ 004416f0 ==== 
 * signature: undefined __stdcall FUN_004416f0(int * param_1)
 * body: 004416f0-00441762
 */

void FUN_004416f0(int *param_1)

{
  if (param_1[3] != 0) {
    switch((short)param_1[6]) {
    case 0:
    case 1:
      FUN_004415b0(param_1);
      return;
    default:
      FUN_0041f1e0(param_1);
      return;
    case 9:
    case 0xb:
      FUN_00499490(param_1);
      return;
    case 0xc:
      FUN_00441610(param_1);
      return;
    case 0xf:
      FUN_00499410(param_1);
      return;
    case 0x10:
      FUN_00441660(param_1);
      return;
    case 0x11:
      FUN_00499580(param_1);
      return;
    case 0x31:
      FUN_004995d0(param_1);
      return;
    case 0x32:
      FUN_00499620((int)param_1);
    }
  }
  return;
}


