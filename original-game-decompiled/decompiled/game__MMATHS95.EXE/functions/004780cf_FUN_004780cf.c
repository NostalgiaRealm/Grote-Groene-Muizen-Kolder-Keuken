
/* ==== FUN_004780cf @ 004780cf ==== 
 * signature: undefined __stdcall FUN_004780cf(byte * param_1, byte * param_2)
 * body: 004780cf-00478176
 */

void FUN_004780cf(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  short local_6;
  
  iVar3 = DAT_005137d8;
  iVar2 = DAT_005137ac;
  local_6 = DAT_005137b0;
  if (DAT_005137b0 != 0) {
    bVar8 = '\x03' << (DAT_005137d1 & 7) | 3U >> 8 - (DAT_005137d1 & 7);
    bVar9 = ~('\x03' << (DAT_005137c4 & 7) | 3U >> 8 - (DAT_005137c4 & 7));
    bVar1 = *param_2;
    bVar10 = *param_1;
    bVar6 = DAT_005137c4;
    bVar7 = DAT_005137d1;
    while( true ) {
      bVar4 = bVar1 >> (bVar7 & 7) | bVar1 << 8 - (bVar7 & 7);
      uVar5 = bVar4 & 0xffffff03;
      if (*(char *)(iVar3 + uVar5) != '\0') {
        uVar5 = (uint)*(byte *)(iVar2 + (bVar4 & 3));
      }
      bVar4 = ~(byte)uVar5 & 3;
      bVar10 = bVar10 & bVar9 | bVar4 << (bVar6 & 7) | bVar4 >> 8 - (bVar6 & 7);
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar7 = bVar7 - 2;
      bVar4 = bVar8 << 6;
      bVar8 = bVar8 >> 2 | bVar4;
      if (bVar4 != 0) {
        param_2 = param_2 + 1;
        bVar1 = *param_2;
        bVar7 = 6;
      }
      bVar6 = bVar6 - 2;
      bVar4 = bVar9 << 6;
      bVar9 = bVar9 >> 2 | bVar4;
      if (bVar4 == 0) {
        *param_1 = bVar10;
        param_1 = param_1 + 1;
        bVar10 = *param_1;
        bVar6 = 6;
      }
    }
    *param_1 = bVar10;
  }
  return;
}


