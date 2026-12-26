
/* ==== FUN_00415720 @ 00415720 ==== 
 * signature: undefined __stdcall FUN_00415720(int * param_1, int * param_2, int param_3)
 * body: 00415720-0041592a
 */

void FUN_00415720(int *param_1,int *param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  short local_e;
  
  local_e = 0;
  iVar4 = *param_1;
  iVar7 = FUN_00414050(param_2,0x42495444,*(int *)(iVar4 + 4));
  DAT_005125be = FUN_00415970(param_2);
  if (iVar7 == -1) {
    DAT_005125be = 0x10;
  }
  else {
    sVar8 = FUN_00414170(param_2,iVar7);
    uVar9 = FUN_004159a0((short *)(iVar4 + 0x1e),*(ushort *)(iVar4 + 0x1c));
    uVar3 = *(undefined2 *)(iVar4 + 0x1c);
    sVar6 = *(short *)(iVar4 + 0x22) - *(short *)(iVar4 + 0x1e);
    if (((*(short *)(iVar4 + 0x1c) < 0) && (bVar2 = *(byte *)(iVar4 + 0x33), 8 < bVar2)) &&
       (0x459 < param_3)) {
      if (bVar2 == 0x20) {
        local_e = 4;
      }
      else if (bVar2 == 0x10) {
        local_e = 2;
      }
    }
    puVar10 = (uint *)FUN_00412cc0(uVar9);
    if (puVar10 == (uint *)0x0) {
      DAT_005125be = -0x6c;
    }
    else {
      *(uint **)(iVar4 + 0x14) = puVar10;
      uVar11 = FUN_004140c0(param_2,iVar7);
      DAT_005125be = (short)uVar11;
      if (DAT_005125be == 0) {
        if ((int)uVar9 < (int)(sVar8 + 0x10)) {
          uVar9 = FUN_00413310(param_2,(char *)*puVar10,uVar9);
          DAT_005125be = (short)uVar9;
        }
        else {
          FUN_00415e70(param_2,*puVar10,sVar8,uVar9,CONCAT22(sVar6,uVar3) & 0xffff3fff,sVar6,
                       param_1[1],local_e);
        }
        FUN_00414140(param_2);
        if (DAT_005125be == 0) {
          if (-1 < *(short *)(iVar4 + 0x1c)) {
            return;
          }
          puVar10 = FUN_00416c50((ushort)*(byte *)(iVar4 + 0x33));
          *(uint **)(iVar4 + 0x18) = puVar10;
          if (DAT_005125be == 0) {
            uVar9 = *puVar10;
            *(undefined2 *)(uVar9 + 4) = *(undefined2 *)(iVar4 + 0x1c);
            psVar1 = (short *)(uVar9 + 6);
            uVar5 = *(undefined4 *)(iVar4 + 0x22);
            *(undefined4 *)psVar1 = *(undefined4 *)(iVar4 + 0x1e);
            *(undefined4 *)(uVar9 + 10) = uVar5;
            if (*(char *)(iVar4 + 0x33) == ' ') {
              FUN_004f26e0((undefined2 *)**(undefined4 **)(iVar4 + 0x14),
                           (int)(((int)*(short *)(uVar9 + 10) - (int)*psVar1) *
                                (*(ushort *)(uVar9 + 4) & 0x3fff)) >> 2);
              return;
            }
            if (*(char *)(iVar4 + 0x33) != '\x10') {
              return;
            }
            FUN_004f26b0((undefined2 *)**(undefined4 **)(iVar4 + 0x14),
                         (int)(((int)*(short *)(uVar9 + 10) - (int)*psVar1) *
                              (*(ushort *)(uVar9 + 4) & 0x3fff)) >> 1);
            return;
          }
        }
      }
    }
  }
  FUN_0041fb50((undefined4 *)(iVar4 + 0x14));
  return;
}


