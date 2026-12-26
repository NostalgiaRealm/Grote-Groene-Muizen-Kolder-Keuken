
/* ==== FUN_0048d700 @ 0048d700 ==== 
 * signature: undefined __stdcall FUN_0048d700(short param_1)
 * body: 0048d700-0048d7e9
 */

void FUN_0048d700(short param_1)

{
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_6 = *(short *)(DAT_00512fec + 0x32) + -1;
  local_2 = *(short *)(DAT_00512fec + 0x32) + param_1 + 1;
  local_8 = *(short *)(DAT_00512fec + 0x30) - *(short *)(DAT_005193e0 + 0x13c);
  local_4 = (short)*(undefined4 *)(DAT_005193e0 + 0x140) + *(short *)(DAT_00512fec + 0x30);
  FUN_00401be0((short *)(DAT_00512fec + 0x10),&local_8,&local_8);
  FUN_00401be0((short *)(**(int **)(DAT_00512fec + 0x1c) + 2),&local_8,&local_8);
  FUN_00401be0((short *)(**(int **)(DAT_00512fec + 0x18) + 2),&local_8,&local_8);
  if ((*(short *)(DAT_00512fec + 0x48) != 0) && (*(short *)(DAT_00512fec + 0x48) != 8)) {
    FUN_00480580(1,(undefined4 *)&local_8);
    SetTextAlign(DAT_005193e4,0x18);
    return;
  }
  FUN_00421c30(&local_8);
  return;
}


