
/* ==== FUN_004ced20 @ 004ced20 ==== 
 * signature: undefined __stdcall FUN_004ced20(int param_1)
 * body: 004ced20-004cedb3
 */

void FUN_004ced20(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  
  uVar4 = 6;
  do {
    if ((short)uVar4 < 0x40) {
      bVar5 = (*(uint *)(((short)(uVar4 & 0xffe7) >> 3) + 0x1424 + param_1) &
              1 << ((byte)uVar4 & 0x1f)) != 0;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      iVar3 = (int)(short)uVar4;
      iVar1 = param_1 + 0x5e8 + iVar3 * 0x18;
      if ((*(byte *)(param_1 + 0x5fc + iVar3 * 0x18) & 0x80) == 0) {
        *(undefined2 *)(param_1 + 0x12ec + iVar3 * 4) = 0x8000;
      }
      else {
        psVar2 = (short *)(param_1 + 0x12ec + iVar3 * 4);
        if (*psVar2 == -0x8000) {
          *(undefined4 *)psVar2 = *(undefined4 *)(iVar1 + 0xc);
        }
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)psVar2;
      }
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x36);
  return;
}


