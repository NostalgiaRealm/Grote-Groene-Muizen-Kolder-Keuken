
/* ==== FUN_0049aa10 @ 0049aa10 ==== 
 * signature: undefined __stdcall FUN_0049aa10(int * param_1)
 * body: 0049aa10-0049ac52
 */

void FUN_0049aa10(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  short sVar7;
  byte local_9;
  short sStack_6;
  undefined *local_4;
  
  uVar1 = *(ushort *)((int)param_1 + 0x1a);
  local_9 = 0;
  iVar2 = param_1[4];
  if (DAT_005125dc != '\0') {
    FUN_0041c6e0(param_1);
    if (*(char *)(iVar2 + 0x1700) != '\0') {
      FUN_0041ba90((short *)(iVar2 + (short)uVar1 * 8 + 0xac8),(short *)(iVar2 + 0x12dc),
                   (short *)(iVar2 + 0x12e4));
    }
  }
  if ((0 < (short)uVar1) && ((short)uVar1 < 0x36)) {
    if ((short)uVar1 < 0x40) {
      bVar4 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x1444 + iVar2) &
              1 << ((byte)uVar1 & 0x1f)) != 0;
    }
    else {
      bVar4 = false;
    }
    if (!bVar4) {
      uVar3 = *(undefined4 *)(iVar2 + 0x5ea + (short)uVar1 * 0x18);
      sVar7 = (short)uVar3;
      if (0 < sVar7) {
        if (((sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8)) &&
            (sStack_6 = (short)((uint)uVar3 >> 0x10), 0 < sStack_6)) &&
           (sStack_6 <=
            *(short *)(*DAT_0051a670 + 0xe +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + sVar7 * 0x18) * 0x166))) {
          local_4 = (undefined *)FUN_004011d0(uVar3);
          if (local_4 != (undefined *)0x0) {
            uVar5 = FUN_0040ec10((short)(char)local_4[0xe]);
            if ((char)uVar5 != '\0') {
              bVar4 = FUN_004a75e0(uVar3);
              if (((bVar4) && (*(int **)(local_4 + 0x10) != (int *)0x0)) &&
                 (*(int *)(**(int **)(local_4 + 0x10) + 0x3e) != 0)) {
                FUN_004cfbe0(uVar3);
                *(undefined1 *)(iVar2 + 0x16ec) = 1;
                FUN_00442ec0(iVar2,uVar1);
                *(ushort *)(iVar2 + 0x16e6) = uVar1;
                iVar6 = iVar2 + (short)uVar1 * 8;
                local_9 = 1;
                uVar3 = *(undefined4 *)(iVar6 + 0xacc);
                *(undefined4 *)(iVar2 + 0x16de) = *(undefined4 *)(iVar6 + 0xac8);
                *(undefined4 *)(iVar2 + 0x16e2) = uVar3;
                FUN_004cfe90('\x01');
              }
            }
          }
        }
      }
    }
  }
  if (DAT_005125dc != '\0') {
    iVar6 = FUN_004010c0(*(undefined4 *)(iVar2 + 0x16e8));
    FUN_00401700(&local_4);
    FUN_00401750(DAT_00512ac6);
    if ((short)uVar1 < 0x40) {
      bVar4 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x143c + iVar2) &
              1 << ((byte)uVar1 & 0x1f)) != 0;
    }
    else {
      bVar4 = false;
    }
    if ((!bVar4) || ((iVar6 != 0 && ((*(byte *)(iVar6 + 0x31) & 2) != 0)))) {
      FUN_004cf4b0(*(short *)((int)DAT_005125f0 + 0xae),*(short *)(DAT_005125f0 + 0x2c));
    }
    FUN_00401750(local_4);
  }
  param_1[7] = (uint)local_9;
  return;
}


