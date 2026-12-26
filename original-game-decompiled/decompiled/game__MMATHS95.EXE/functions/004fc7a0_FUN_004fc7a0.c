
/* ==== FUN_004fc7a0 @ 004fc7a0 ==== 
 * signature: uint __fastcall FUN_004fc7a0(int param_1, ushort param_2)
 * body: 004fc7a0-004fc8da
 */

uint __fastcall FUN_004fc7a0(int param_1,ushort param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar4 = (uint)param_2;
  puVar6 = *(undefined4 **)(param_1 + 0x1c);
  if (param_2 == 0) {
    if (puVar6 != (undefined4 *)0x0) {
      uVar3 = FUN_0041f3b0(puVar6);
      if (uVar3 < 0xffff) {
        uVar4 = 0x4000;
        if (uVar3 < 0x4000) {
          uVar4 = uVar3 & 0xffff;
        }
        uVar4 = uVar4 + uVar3;
        if (0xfffe < uVar4) {
          uVar4 = 0xffff;
        }
        iVar5 = FUN_00435670(puVar6,uVar4 & 0xffff,(uint)(*(ushort *)(param_1 + 0x22) | 0x1000));
        if (iVar5 != 0) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - uVar3;
          puVar8 = (undefined4 *)((int)puVar6 + ((uVar3 - 0xe) / 10) * 10 + 0xe);
          goto LAB_004fc890;
        }
      }
    }
    if ((short)uVar4 != 0) goto LAB_004fc830;
    uVar4 = 0x1000;
  }
  else {
LAB_004fc830:
    if ((ushort)uVar4 < 0x1001) {
      uVar4 = 0x1000;
    }
  }
  while( true ) {
    puVar6 = FUN_0041c580(uVar4 & 0xffff,(uint)(*(ushort *)(param_1 + 0x22) | 0x1000));
    if (puVar6 != (undefined4 *)0x0) break;
    uVar4 = uVar4 >> 1 & 0x7fff;
    if ((ushort)uVar4 < 0xe) {
      uVar4 = (uint)(ushort)((ushort)uVar4 * 2);
      iVar5 = FUN_004fce80(param_1,2);
      if (iVar5 == 0) {
        return (uint)(*(int *)(param_1 + 0x18) != 0);
      }
    }
  }
  puVar8 = puVar6 + 1;
  *puVar6 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar6;
LAB_004fc890:
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((uVar4 & 0xffff) + 0xfff & 0xfffff000);
  uVar4 = FUN_0041f3b0(puVar6);
  uVar1 = (ulonglong)(uVar4 - 0xe) / 10;
  uVar2 = (short)uVar1 + 1;
  puVar7 = *(undefined4 **)(param_1 + 0x18);
  do {
    puVar9 = puVar8;
    *puVar9 = puVar7;
    puVar7 = puVar9;
    puVar8 = (undefined4 *)((int)puVar9 + 10);
  } while (puVar9 < (undefined4 *)((int)puVar6 + (uint)uVar2 * 10 + -6));
  *(undefined4 **)(param_1 + 0x18) = puVar9;
  return CONCAT22((short)(uVar1 >> 0x10),uVar2);
}


