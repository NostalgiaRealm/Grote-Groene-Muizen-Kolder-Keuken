
/* ==== FUN_004f4150 @ 004f4150 ==== 
 * signature: undefined __stdcall FUN_004f4150(uint param_1, undefined1 * param_2)
 * body: 004f4150-004f41cd
 */

void FUN_004f4150(uint param_1,undefined1 *param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  char cVar5;
  
  sVar2 = 0;
  do {
    if ((param_1 & 0xf0000000) != 0) break;
    param_1 = param_1 << 4;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  sVar2 = 8 - sVar2;
  if (sVar2 < 1) {
    sVar2 = 1;
  }
  sVar3 = 1;
  if (0 < sVar2) {
    do {
      bVar1 = (byte)(param_1 >> 0x1c);
      if ((ushort)(param_1 >> 0x1c) < 10) {
        cVar5 = bVar1 + 0x30;
      }
      else {
        cVar5 = bVar1 + 0x57;
      }
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      param_2[iVar4] = cVar5;
      param_1 = param_1 << 4;
    } while (sVar3 <= sVar2);
  }
  param_2[sVar2 + 1] = 0;
  if (0xfe < sVar2) {
    sVar2 = 0xff;
  }
  *param_2 = (char)sVar2;
  return;
}


