
/* ==== FUN_0041d1b0 @ 0041d1b0 ==== 
 * signature: undefined __stdcall FUN_0041d1b0(byte * param_1)
 * body: 0041d1b0-0041d23e
 */

void FUN_0041d1b0(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  
  *(byte *)(DAT_005193e0 + 0xfe) = *(byte *)(DAT_005193e0 + 0xfe) | 1;
  iVar1 = FUN_0040e210(0,param_1);
  bVar3 = iVar1 == 0;
  if (!bVar3) {
    iVar1 = 8;
    pbVar2 = DAT_00514578;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar3 = *param_1 == *pbVar2;
      param_1 = param_1 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar3);
    if (bVar3) {
      *(undefined2 *)(DAT_005193e0 + 0x12a) = 0;
    }
    else if ((*(short *)(DAT_00512fec + 0x38) == 10) && (*(short *)(DAT_005193e0 + 0x12a) == 2)) {
      *(short *)(DAT_005193e0 + 0x12a) = 0;
    }
    else {
      *(undefined2 *)(DAT_005193e0 + 0x12a) = 2;
    }
  }
  if (*(short *)(DAT_005193e0 + 0x12a) != *(short *)(DAT_005193e0 + 300)) {
    *(byte *)(DAT_005193e0 + 0x48) = *(byte *)(DAT_005193e0 + 0x48) | 1;
  }
  return;
}


