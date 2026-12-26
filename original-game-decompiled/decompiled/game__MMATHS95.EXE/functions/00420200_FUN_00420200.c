
/* ==== FUN_00420200 @ 00420200 ==== 
 * signature: undefined __stdcall FUN_00420200(int param_1, uint * param_2, short param_3)
 * body: 00420200-00420358
 */

void FUN_00420200(int param_1,uint *param_2,short param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  
  if (((param_2 != (uint *)0x0) && (0 < param_3)) &&
     (uVar2 = FUN_0041ecc0(param_2), (char)uVar2 != '\0')) {
    FUN_00401360(param_2);
    piVar3 = FUN_004201c0(param_2,(int)param_3);
    if (piVar3 != (int *)0x0) {
      if ((*(uint *)(param_1 + 0x12d4) == 0) && (*(int *)(param_1 + 0x12d8) == 0)) {
        puVar7 = (undefined4 *)((int)piVar3 + 0x22);
        puVar8 = (undefined4 *)(param_1 + 0x18);
        for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      else {
        uVar11 = FUN_004cbc70((uint *)(param_1 + 0x12d4));
        FUN_004ae6a0((int)piVar3 + 0x22,param_1 + 0x18,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                     '\0');
        uVar6 = 6;
        do {
          if ((short)uVar6 < 0x40) {
            bVar10 = (*(uint *)(((short)(uVar6 & 0xffe7) >> 3) + 0x12d4 + param_1) &
                     1 << ((byte)uVar6 & 0x1f)) != 0;
          }
          else {
            bVar10 = false;
          }
          if (bVar10) {
            iVar4 = (short)uVar6 * 0x18;
            iVar5 = iVar4 + -0x48 + param_1;
            *(int *)(iVar5 + 6) = piVar3[(short)uVar6 * 6 + -0xe];
            if (*(char *)(DAT_005125f0 + 0x47) != '\0') {
              bVar1 = *(byte *)((int)piVar3 + iVar4 + -0x2a);
              *(byte *)(iVar5 + 0x14) = (*(byte *)(iVar5 + 0x14) ^ bVar1) & 0x3f ^ bVar1;
            }
          }
          uVar6 = uVar6 + 1;
        } while ((short)uVar6 < 0x36);
      }
      *(int *)(param_1 + 4) = piVar3[1];
      *(short *)(param_1 + 0x16f4) = (short)*piVar3;
      if ((short)piVar3[8] != 0) {
        *(short *)(param_1 + 0x16f6) = (short)piVar3[8];
      }
      piVar3 = piVar3 + 2;
      piVar9 = (int *)(param_1 + 0x12bc);
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar9 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar9 = piVar9 + 1;
      }
    }
    FUN_00401390(param_2);
  }
  return;
}


