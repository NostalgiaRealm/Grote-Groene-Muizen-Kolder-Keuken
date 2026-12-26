
/* ==== FUN_004296d0 @ 004296d0 ==== 
 * signature: undefined __stdcall FUN_004296d0(int param_1, byte * param_2)
 * body: 004296d0-00429778
 */

void FUN_004296d0(int param_1,byte *param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  char *pcVar7;
  
  if (*(byte *)(param_1 + 0x10) == 0xff) {
    iVar5 = -1;
    pcVar7 = (char *)(param_1 + 0x11);
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~(ushort)iVar5 - 1;
  }
  else {
    uVar4 = (ushort)*(byte *)(param_1 + 0x10);
  }
  *(undefined2 *)(param_1 + 8) = 0;
  sVar6 = 0;
  if (-1 < (short)uVar4) {
    do {
      iVar5 = (int)sVar6;
      uVar3 = FUN_00428dc0((byte *)(param_1 + 0x10),iVar5 + 1,param_2);
      sVar2 = (short)uVar3;
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      if ((sVar2 - iVar5) + -1 < 0x100) {
        *(char *)(iVar5 + 0x10 + param_1) = ((char)uVar3 - (char)sVar6) + -1;
      }
      else {
        *(undefined1 *)(iVar5 + 0x10 + param_1) = 0xff;
      }
      *(short *)(param_1 + 0xe) = sVar6;
      sVar6 = sVar2;
    } while (sVar2 <= (short)uVar4);
  }
  if (2 < *(short *)(param_1 + 8)) {
    if (*(byte *)(param_1 + 0x10) == 0xff) {
      iVar5 = -1;
      pcVar7 = (char *)(param_1 + 0x11);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~(ushort)iVar5 - 1;
    }
    else {
      uVar4 = (ushort)*(byte *)(param_1 + 0x10);
    }
    *(ushort *)(param_1 + 0xc) = uVar4 + 1;
  }
  return;
}


