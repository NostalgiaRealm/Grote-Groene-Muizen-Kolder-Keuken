
/* ==== FUN_00477d24 @ 00477d24 ==== 
 * signature: undefined __stdcall FUN_00477d24(byte * param_1, byte * param_2)
 * body: 00477d24-00477d9e
 */

void FUN_00477d24(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short local_6;
  
  bVar3 = DAT_005137d0;
  local_6 = DAT_005137b0;
  if (DAT_005137b0 != 0) {
    bVar4 = '\x03' << (DAT_005137d1 & 7) | 3U >> 8 - (DAT_005137d1 & 7);
    bVar5 = ~('\x03' << (DAT_005137c4 & 7) | 3U >> 8 - (DAT_005137c4 & 7));
    bVar1 = *param_2;
    bVar6 = *param_1;
    while( true ) {
      bVar6 = bVar6 & bVar5 | (~bVar1 & bVar4) << (bVar3 & 7) | (~bVar1 & bVar4) >> 8 - (bVar3 & 7);
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar2 = bVar4 << 6;
      bVar4 = bVar4 >> 2 | bVar2;
      if (bVar2 != 0) {
        param_2 = param_2 + 1;
        bVar1 = *param_2;
      }
      bVar2 = bVar5 << 6;
      bVar5 = bVar5 >> 2 | bVar2;
      if (bVar2 == 0) {
        *param_1 = bVar6;
        param_1 = param_1 + 1;
        bVar6 = *param_1;
      }
    }
    *param_1 = bVar6;
  }
  return;
}


