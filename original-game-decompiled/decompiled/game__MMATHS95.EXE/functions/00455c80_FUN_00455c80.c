
/* ==== FUN_00455c80 @ 00455c80 ==== 
 * signature: undefined __stdcall FUN_00455c80(short param_1, short param_2)
 * body: 00455c80-00455ce1
 */

void FUN_00455c80(short param_1,short param_2)

{
  *(short *)(DAT_005193e0 + 0x1a) = param_1;
  *(short *)(DAT_005193e0 + 0x1c) = param_2;
  if ((((*(int *)(DAT_005193e0 + 0x12) == 0) && (param_1 == 0)) && (param_2 == 0)) &&
     ((*(short *)(DAT_005193e0 + 0x2a) == 0 && (*(short *)(DAT_005193e0 + 0x2c) == 0)))) {
    *(undefined4 *)(DAT_005193e0 + 0xe) = 0;
    FUN_00446f00();
    return;
  }
  *(undefined4 *)(DAT_005193e0 + 0xe) = 1;
  FUN_00446f00();
  return;
}


