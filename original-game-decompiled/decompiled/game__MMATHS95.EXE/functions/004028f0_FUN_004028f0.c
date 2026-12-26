
/* ==== FUN_004028f0 @ 004028f0 ==== 
 * signature: undefined __stdcall FUN_004028f0(int param_1)
 * body: 004028f0-00402972
 */

void FUN_004028f0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 6;
  do {
    iVar3 = (int)sVar4;
    pcVar2 = (char *)(param_1 + 0xc18 + iVar3 * 0x18);
    iVar1 = param_1 + iVar3 * 0x18;
    if (((*(char *)(iVar1 + 0x5e8) != *pcVar2) ||
        (*(short *)(pcVar2 + 2) != *(short *)(iVar1 + 0x5ea))) ||
       (*(short *)(pcVar2 + 4) != *(short *)(iVar1 + 0x5ec))) {
      if (((*pcVar2 != '\0') &&
          (*(short *)(pcVar2 + 2) == *(short *)(param_1 + 0x1450 + iVar3 * 0xc))) &&
         (*(short *)(pcVar2 + 4) == *(short *)(param_1 + iVar3 * 0xc + 0x1452))) {
        FUN_00451150(param_1,sVar4);
      }
      if (*(char *)(iVar1 + 0x5e8) != '\0') {
        FUN_004114b0(param_1,sVar4);
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x36);
  return;
}


