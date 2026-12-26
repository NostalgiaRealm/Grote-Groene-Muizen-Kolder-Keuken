
/* ==== FUN_004155e0 @ 004155e0 ==== 
 * signature: undefined __stdcall FUN_004155e0(short param_1, short param_2)
 * body: 004155e0-00415687
 */

void FUN_004155e0(short param_1,short param_2)

{
  bool bVar1;
  
  if ((*(short *)(DAT_00512fec + 0x32) == param_1) && (*(short *)(DAT_00512fec + 0x30) == param_2))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(short *)(DAT_00512fec + 0x32) = param_1;
  *(undefined2 *)(DAT_005193e0 + 0x38) = *(undefined2 *)(DAT_00512fec + 0x32);
  *(short *)(DAT_00512fec + 0x30) = param_2;
  *(undefined2 *)(DAT_005193e0 + 0x36) = *(undefined2 *)(DAT_00512fec + 0x30);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e2d0((short *)(DAT_005193e0 + 0x38),(short *)(DAT_005193e0 + 0x36));
  }
  if (((!bVar1) || (*(short *)(DAT_005193e0 + 0x100) == 0)) && (*(int *)(DAT_00512fec + 100) != 0))
  {
    FUN_0048daf0();
  }
  return;
}


