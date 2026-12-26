
/* ==== FUN_004056a0 @ 004056a0 ==== 
 * signature: undefined __stdcall FUN_004056a0(int param_1)
 * body: 004056a0-00405835
 */

void FUN_004056a0(int param_1)

{
  uint *puVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  bool bVar7;
  
  bVar3 = false;
  if (*(char *)(param_1 + 0x1701) != '\0') {
    *(undefined1 *)(param_1 + 0x1704) = 0;
    *(undefined4 *)(param_1 + 0x1424) = 0;
    *(undefined4 *)(param_1 + 0x1428) = 0;
    if ((((*(int *)(param_1 + 0x143c) != 0) || (*(int *)(param_1 + 0x1440) != 0)) ||
        (*(int *)(param_1 + 0x145c) != 0)) || (*(int *)(param_1 + 0x1460) != 0)) {
      bVar3 = true;
    }
    uVar6 = 6;
    cVar4 = '\x01' - (*(short *)(param_1 + 0x16f0) == 0);
    do {
      bVar5 = (byte)uVar6;
      if ((bVar3) && (cVar4 == '\0')) {
        if ((short)uVar6 < 0x40) {
          bVar7 = (*(uint *)(((short)(uVar6 & 0xffe7) >> 3) + 0x143c + param_1) &
                  1 << (bVar5 & 0x1f)) != 0;
        }
        else {
          bVar7 = false;
        }
        if (!bVar7) {
          if ((short)uVar6 < 0x40) {
            bVar7 = (*(uint *)(((short)(uVar6 & 0xffe7) >> 3) + 0x145c + param_1) &
                    1 << (bVar5 & 0x1f)) != 0;
          }
          else {
            bVar7 = false;
          }
          if (!bVar7) goto LAB_0040578d;
        }
        FUN_004cf510(param_1,uVar6);
        cVar4 = '\x01' - (*(short *)(param_1 + 0x16f0) == 0);
      }
LAB_0040578d:
      bVar2 = *(byte *)(param_1 + 0x5fc + (short)uVar6 * 0x18);
      if ((bVar2 & 0x80) == 0) {
        if ((((bVar2 & 0x40) != 0) && (cVar4 == '\0')) && (*(short *)(param_1 + 0x16f0) == 0)) {
          FUN_004cf510(param_1,uVar6);
          cVar4 = '\x01' - (*(short *)(param_1 + 0x16f0) == 0);
        }
      }
      else {
        if ((short)uVar6 < 0x40) {
          puVar1 = (uint *)(((short)(uVar6 & 0xffe7) >> 3) + 0x1424 + param_1);
          *puVar1 = *puVar1 | 1 << (bVar5 & 0x1f);
        }
        *(undefined1 *)(param_1 + 0x1704) = 1;
      }
      uVar6 = uVar6 + 1;
    } while ((short)uVar6 < 0x36);
    cVar4 = FUN_00404fa0();
    if ((cVar4 != '\0') && (*(short *)(param_1 + 0x16ee) != *(short *)(param_1 + 0x16f0))) {
      FUN_004334d0(param_1,*(short *)(param_1 + 0x16f0));
    }
  }
  return;
}


