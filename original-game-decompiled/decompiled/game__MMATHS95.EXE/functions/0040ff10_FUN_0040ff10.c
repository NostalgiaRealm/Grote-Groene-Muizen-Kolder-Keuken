
/* ==== FUN_0040ff10 @ 0040ff10 ==== 
 * signature: ushort * __stdcall FUN_0040ff10(uint * param_1, ushort param_2, char param_3, ushort * param_4)
 * body: 0040ff10-00410027
 */

ushort * FUN_0040ff10(uint *param_1,ushort param_2,char param_3,ushort *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint *puVar3;
  ushort *puVar4;
  short sVar5;
  uint uVar6;
  short sVar7;
  ushort uVar8;
  
  uVar6 = *param_1;
  uVar8 = *(ushort *)(uVar6 + 0x12) & param_2;
  puVar4 = (ushort *)(uVar6 + 0x14 + (short)uVar8 * 0xc);
  uVar1 = *puVar4;
  while (uVar1 != 0xffff) {
    if (*puVar4 == param_2) goto LAB_0040fffd;
    uVar2 = puVar4[1];
    if ((short)uVar2 < 0) break;
    puVar4 = (ushort *)(uVar6 + 0x14 + (short)uVar2 * 0xc);
    uVar8 = uVar2;
    uVar1 = *puVar4;
  }
  if (param_3 == '\0') {
LAB_00410012:
    if (param_4 != (ushort *)0x0) {
      *param_4 = 0xffff;
    }
    return (ushort *)0x0;
  }
  if (*puVar4 != 0xffff) {
    sVar7 = *(short *)(uVar6 + 0xe);
    if (sVar7 <= *(short *)(uVar6 + 0xc)) {
      sVar7 = (sVar7 >> 1) + sVar7;
      if (sVar7 < 0) {
        sVar7 = 0x7fff;
      }
      puVar3 = FUN_00412590(param_1,sVar7 * 0xc + 0x14);
      if (puVar3 == (uint *)0x0) goto LAB_00410012;
      uVar6 = *param_1;
      puVar4 = (ushort *)(uVar6 + 0x14 + (short)uVar8 * 0xc);
      for (sVar5 = *(short *)(uVar6 + 0xe); sVar5 < sVar7; sVar5 = sVar5 + 1) {
        *(undefined2 *)(uVar6 + 0x14 + sVar5 * 0xc) = 0xffff;
      }
      *(short *)(uVar6 + 0xe) = sVar7;
    }
    uVar8 = *(ushort *)(uVar6 + 0xc);
    puVar4[1] = uVar8;
    *(short *)(uVar6 + 0xc) = *(short *)(uVar6 + 0xc) + 1;
  }
  puVar4 = (ushort *)(uVar6 + 0x14 + (short)uVar8 * 0xc);
  *puVar4 = param_2;
  puVar4[1] = 0xffff;
  puVar4[2] = 2;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
LAB_0040fffd:
  if (param_4 != (ushort *)0x0) {
    *param_4 = uVar8;
  }
  return puVar4 + 2;
}


