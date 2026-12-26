
/* ==== FUN_004070b0 @ 004070b0 ==== 
 * signature: undefined __stdcall FUN_004070b0(int * param_1)
 * body: 004070b0-00407120
 */

void FUN_004070b0(int *param_1)

{
  switch((short)param_1[6]) {
  case 0:
    FUN_0040ba10(param_1,*(char *)(param_1[4] + 0x1700) == '\0');
    return;
  case 1:
    FUN_0040ba10(param_1,'\0');
    return;
  case 9:
  case 0xb:
    if (param_1[3] != 0) {
      FUN_00497c30(param_1);
      return;
    }
    break;
  case 0xc:
    if (param_1[3] != 0) {
      FUN_00407480(param_1);
      return;
    }
    FUN_00401d90((undefined2 *)param_1[2],0,0,0,0);
  }
  return;
}


