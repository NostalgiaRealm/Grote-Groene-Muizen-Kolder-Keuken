
/* ==== FUN_0041bcf0 @ 0041bcf0 ==== 
 * signature: undefined __stdcall FUN_0041bcf0(int param_1, int param_2, int param_3)
 * body: 0041bcf0-0041bfdc
 */

void FUN_0041bcf0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort uVar9;
  bool bVar10;
  bool bVar11;
  uint *local_30;
  undefined4 local_2c;
  uint local_28 [10];
  
  sVar6 = DAT_0051265e;
  sVar5 = DAT_0051265c;
  sVar4 = DAT_0051265a;
  sVar3 = DAT_00512658;
  if (*(short *)(param_1 + 0x18) != 0) {
    bVar10 = false;
    uVar9 = 6;
    local_28[0] = *(uint *)(param_2 + 0x12fc);
    local_28[1] = *(int *)(param_2 + 0x1300);
    do {
      if ((short)uVar9 < 0x40) {
        bVar11 = (1 << ((byte)uVar9 & 0x1f) &
                 *(uint *)((int)local_28 + (int)((short)(uVar9 & 0xffe7) >> 3))) != 0;
      }
      else {
        bVar11 = false;
      }
      if (bVar11) {
        FUN_00401de0(uVar9,1,0,param_2,(int *)(local_28 + 2));
        if ((short)uVar9 < 0x40) {
          puVar1 = (uint *)((int)local_28 + (int)((short)(uVar9 & 0xffe7) >> 3));
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar9 & 0x1f));
        }
        if ((local_28[0] == 0) && (local_28[1] == 0)) break;
      }
      uVar9 = uVar9 + 1;
    } while ((short)uVar9 < 0x36);
    uVar8 = *(uint *)(param_3 + 0x20) & 8;
    if ((ushort)(uVar8 != 0) != *(ushort *)(param_3 + 0x2e)) {
      if (uVar8 == 0) {
        uVar7 = FUN_00401030(0);
        *(undefined4 *)(param_2 + 0x64c) = uVar7;
        uVar7 = FUN_00401030(0);
        *(undefined4 *)(param_2 + 0x650) = uVar7;
      }
      else {
        uVar7 = FUN_00401030(0);
        *(undefined4 *)(param_2 + 0xc7c) = uVar7;
        uVar7 = FUN_00401030(0);
        *(undefined4 *)(param_2 + 0xc80) = uVar7;
      }
      bVar10 = true;
      *(short *)(param_3 + 0x2e) = (short)((*(uint *)(param_3 + 0x20) & 8) >> 3);
    }
    if (((*(byte *)(param_3 + 0x20) & 8) != 0) || (bVar10)) {
      FUN_004025a0(param_2);
    }
    return;
  }
  FUN_00401700(&local_2c);
  if (DAT_00519894 == (uint *)0x0) {
    DAT_00519894 = (uint *)FUN_0040f800();
    FUN_0041ba70((int *)DAT_00519894);
  }
  local_30 = DAT_00519894;
  uVar7 = FUN_00408190((int *)DAT_00519894);
  if ((char)uVar7 == '\0') {
    local_30 = (uint *)FUN_0040f800();
  }
  if (DAT_00519898 == (int *)0x0) {
    DAT_00519898 = FUN_004651e0(*(undefined2 **)(param_1 + 8));
  }
  else {
    FUN_0040e1c0(DAT_00519898,*(undefined2 **)(param_1 + 8));
  }
  FUN_0040e1f0((int *)local_30);
  FUN_00401b80((int *)local_30,DAT_00519898,DAT_00519898);
  FUN_0040e190(DAT_00519898);
  uVar9 = 6;
  local_28[0] = *(uint *)(param_2 + 0x12f4);
  local_28[1] = *(int *)(param_2 + 0x12f8);
  do {
    if ((short)uVar9 < 0x40) {
      bVar10 = (1 << ((byte)uVar9 & 0x1f) &
               *(uint *)((int)local_28 + (int)((short)(uVar9 & 0xffe7) >> 3))) != 0;
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      psVar2 = (short *)(param_2 + 0xac8 + (short)uVar9 * 8);
      if ((((sVar3 <= *(short *)(param_2 + 0xacc + (short)uVar9 * 8)) && (*psVar2 <= sVar5)) &&
          (psVar2[1] <= sVar6)) && (sVar4 <= psVar2[3])) {
        FUN_00401de0(uVar9,0,0,param_2,(int *)(local_28 + 2));
      }
      if ((short)uVar9 < 0x40) {
        puVar1 = (uint *)((int)local_28 + (int)((short)(uVar9 & 0xffe7) >> 3));
        *puVar1 = *puVar1 & ~(1 << ((byte)uVar9 & 0x1f));
      }
      if ((local_28[0] == 0) && (local_28[1] == 0)) break;
    }
    uVar9 = uVar9 + 1;
  } while ((short)uVar9 < 0x36);
  FUN_0040e190(local_30);
  if ((char)uVar7 != '\0') {
    FUN_0041ba70((int *)DAT_00519894);
    return;
  }
  FUN_004100a0(local_30);
  return;
}


