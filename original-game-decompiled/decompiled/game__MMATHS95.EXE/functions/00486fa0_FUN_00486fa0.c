
/* ==== FUN_00486fa0 @ 00486fa0 ==== 
 * signature: undefined __stdcall FUN_00486fa0(ushort param_1, char param_2)
 * body: 00486fa0-00487054
 */

void FUN_00486fa0(ushort param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = &DAT_0050ede0;
  uVar4 = param_1 >> 1;
  if (0x100 < param_1) {
    param_1 = 0x100;
  }
  if ((((DAT_0050eee8[2] != -1) || (*DAT_0050eee8 != -1)) || (DAT_0050eee8[1] != -1)) ||
     (((DAT_0050eee8[(uint)param_1 * 4 + -2] != '\0' ||
       (DAT_0050eee8[(uint)param_1 * 4 + -4] != '\0')) ||
      (bVar1 = false, DAT_0050eee8[(uint)param_1 * 4 + -3] != '\0')))) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = 0;
    pcVar6 = (char *)(param_1 + 0x50eddf);
    if (uVar4 != 0) {
      do {
        *pcVar5 = (param_2 - (char)uVar3) + -1;
        *pcVar6 = (char)uVar3;
        uVar3 = uVar3 + 1;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + -1;
      } while (uVar3 < uVar4);
      return;
    }
  }
  else {
    uVar3 = 0;
    pcVar6 = (char *)(param_1 + 0x50eddf);
    if (uVar4 != 0) {
      do {
        cVar2 = (char)uVar3;
        *pcVar5 = cVar2;
        pcVar5 = pcVar5 + 1;
        uVar3 = uVar3 + 1;
        *pcVar6 = (param_2 - cVar2) + -1;
        pcVar6 = pcVar6 + -1;
      } while (uVar3 < uVar4);
    }
  }
  return;
}


