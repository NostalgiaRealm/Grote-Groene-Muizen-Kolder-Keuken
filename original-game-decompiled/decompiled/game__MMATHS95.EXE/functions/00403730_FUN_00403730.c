
/* ==== FUN_00403730 @ 00403730 ==== 
 * signature: undefined __stdcall FUN_00403730(int param_1)
 * body: 00403730-00403ae6
 */

void FUN_00403730(int param_1)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  ushort uVar8;
  bool bVar9;
  int local_20 [3];
  int *local_14;
  
  *(undefined4 *)(param_1 + 0x12ec) = 0;
  *(undefined4 *)(param_1 + 0x12f0) = 0;
  *(undefined4 *)(param_1 + 0x1434) = 0;
  *(undefined4 *)(param_1 + 0x1438) = 0;
  *(undefined4 *)(param_1 + 0x143c) = 0;
  *(undefined4 *)(param_1 + 0x1440) = 0;
  *(undefined4 *)(param_1 + 0x1484) = 0;
  *(undefined4 *)(param_1 + 0x1488) = 0;
  *(undefined4 *)(param_1 + 0x147c) = 0;
  *(undefined4 *)(param_1 + 0x1480) = 0;
  *(undefined4 *)(param_1 + 0x144c) = 0;
  *(undefined4 *)(param_1 + 0x1450) = 0;
  *(undefined4 *)(param_1 + 0x1454) = 0;
  *(undefined4 *)(param_1 + 0x1458) = 0;
  *(undefined4 *)(param_1 + 0x145c) = 0;
  *(undefined4 *)(param_1 + 0x1460) = 0;
  *(undefined4 *)(param_1 + 0x1464) = 0;
  *(undefined4 *)(param_1 + 0x1468) = 0;
  *(undefined4 *)(param_1 + 0x146c) = 0;
  uVar8 = 6;
  pcVar7 = (char *)(param_1 + 0x678);
  *(undefined4 *)(param_1 + 0x1470) = 0;
  *(undefined4 *)(param_1 + 0x1474) = 0;
  *(undefined4 *)(param_1 + 0x1478) = 0;
  do {
    bVar2 = (byte)uVar8;
    if ((short)uVar8 < 0x40) {
      bVar9 = (*(uint *)(&stack0x00000008 + ((short)(uVar8 & 0xffe7) >> 3)) & 1 << (bVar2 & 0x1f))
              != 0;
    }
    else {
      bVar9 = false;
    }
    if ((bVar9) && (*pcVar7 != '\0')) {
      if ((*(short *)(pcVar7 + 8) != 0) || ((pcVar7[0x14] & 0xc0U) != 0)) {
        if ((short)uVar8 < 0x40) {
          puVar1 = (uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x1434 + param_1);
          *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
        }
        piVar3 = (int *)FUN_004011d0(*(undefined4 *)(pcVar7 + 6));
        if (((piVar3 != (int *)0x0) && ((int *)*piVar3 != (int *)0x0)) &&
           (piVar3 = *(int **)(*(int *)*piVar3 + 4), piVar3 != (int *)0x0)) {
          uVar4 = FUN_00440560(DAT_00512618,piVar3,0x700);
          if (((char)uVar4 != '\0') && ((short)uVar8 < 0x40)) {
            puVar1 = (uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x1474 + param_1);
            *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
          }
        }
      }
      FUN_00401de0(uVar8,0xc,0,param_1,local_20);
      if (local_14 != (int *)0x0) {
        if (((int *)*local_14 != (int *)0x0) &&
           (piVar3 = *(int **)(*(int *)*local_14 + 4), piVar3 != (int *)0x0)) {
          if ((short)uVar8 < 0x40) {
            puVar1 = (uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x1434 + param_1);
            *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
          }
          uVar4 = FUN_00440560(DAT_00512618,piVar3,0x700);
          if (((char)uVar4 != '\0') && ((short)uVar8 < 0x40)) {
            puVar1 = (uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x1474 + param_1);
            *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
          }
        }
        if (*(char *)((int)local_14 + 0xe) == '\n') {
          if (((*(byte *)(local_14 + 8) & 0x40) != 0) && ((short)uVar8 < 0x40)) {
            puVar1 = (uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x1434 + param_1);
            *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
          }
          if ((*(byte *)(local_14 + 8) & 0x20) == 0) {
            if ((short)uVar8 < 0x40) {
              puVar1 = (uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x1484 + param_1);
              *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
            }
          }
          else if ((short)uVar8 < 0x40) {
            puVar1 = (uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x147c + param_1);
            *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
          }
        }
      }
      if (*(char *)(param_1 + 0x1700) != '\0') {
        FUN_0041ba90((short *)(param_1 + (short)uVar8 * 8 + 0xac8),(short *)(param_1 + 0x12dc),
                     (short *)(param_1 + 0x12e4));
      }
    }
    uVar8 = uVar8 + 1;
    pcVar7 = pcVar7 + 0x18;
  } while ((short)uVar8 < 0x36);
  if ((*(uint *)(param_1 + 0x1444) != 0) || (*(int *)(param_1 + 0x1448) != 0)) {
    uVar6 = ~*(uint *)(param_1 + 0x1444);
    *(uint *)(param_1 + 0x12ec) = *(uint *)(param_1 + 0x12ec) & uVar6;
    *(uint *)(param_1 + 0x1484) = *(uint *)(param_1 + 0x1484) & uVar6;
    *(uint *)(param_1 + 0x147c) = *(uint *)(param_1 + 0x147c) & uVar6;
    *(uint *)(param_1 + 0x1434) = *(uint *)(param_1 + 0x1434) & uVar6;
    *(uint *)(param_1 + 0x144c) = *(uint *)(param_1 + 0x144c) & uVar6;
    uVar5 = ~*(uint *)(param_1 + 0x1448);
    *(uint *)(param_1 + 0x12f0) = *(uint *)(param_1 + 0x12f0) & uVar5;
    *(uint *)(param_1 + 0x1488) = *(uint *)(param_1 + 0x1488) & uVar5;
    *(uint *)(param_1 + 0x1480) = *(uint *)(param_1 + 0x1480) & uVar5;
    *(uint *)(param_1 + 0x1438) = *(uint *)(param_1 + 0x1438) & uVar5;
    *(uint *)(param_1 + 0x1450) = *(uint *)(param_1 + 0x1450) & uVar5;
    *(uint *)(param_1 + 0x1454) = *(uint *)(param_1 + 0x1454) & uVar6;
    *(uint *)(param_1 + 0x1458) = *(uint *)(param_1 + 0x1458) & uVar5;
    *(uint *)(param_1 + 0x145c) = *(uint *)(param_1 + 0x145c) & uVar6;
    *(uint *)(param_1 + 0x1460) = *(uint *)(param_1 + 0x1460) & uVar5;
    *(uint *)(param_1 + 0x1464) = *(uint *)(param_1 + 0x1464) & uVar6;
    *(uint *)(param_1 + 0x1468) = *(uint *)(param_1 + 0x1468) & uVar5;
    *(uint *)(param_1 + 0x146c) = *(uint *)(param_1 + 0x146c) & uVar6;
    *(uint *)(param_1 + 0x1470) = *(uint *)(param_1 + 0x1470) & uVar5;
  }
  return;
}


