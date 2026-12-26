
/* ==== FUN_004910d0 @ 004910d0 ==== 
 * signature: undefined __stdcall FUN_004910d0(int * param_1, undefined4 * param_2)
 * body: 004910d0-0049145f
 */

void FUN_004910d0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  ushort *puVar13;
  ushort *puVar14;
  int *piVar15;
  ushort *puVar16;
  bool bVar17;
  short local_254;
  uint *local_250;
  uint *local_24c;
  uint *local_244;
  undefined4 local_238;
  undefined4 local_234;
  short local_230;
  short local_22c;
  int local_228 [2];
  int local_220;
  short local_21a;
  int local_218;
  short local_208;
  ushort local_200 [256];
  
  if (*(short *)(DAT_00512fec + 6) < 0) {
    iVar12 = *param_1;
    piVar11 = (int *)(iVar12 + 10);
    piVar15 = local_228;
    for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar15 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar15 = piVar15 + 1;
    }
    local_244 = (uint *)(local_228[0] + 10 + iVar12);
    puVar2 = (undefined4 *)**(undefined4 **)(DAT_00512fec + 2);
    uVar1 = *(ushort *)(puVar2 + 1);
    sVar9 = (short)local_228[1];
    if (((*(short *)((int)puVar2 + 0x1e) == 0x10) && (0xf < *(short *)(puVar2 + 8))) &&
       (bVar17 = *(short *)(puVar2 + 8) == 0x10, local_218 == 0)) {
      if (local_21a == 8) {
        local_230 = local_208;
        if (local_208 == 0) {
          local_230 = 0x100;
        }
        if ((bVar17) && (0 < local_230)) {
          iVar12 = (int)local_230;
          puVar4 = local_200;
          puVar5 = local_244;
          do {
            uVar10 = *puVar5;
            puVar5 = puVar5 + 1;
            iVar12 = iVar12 + -1;
            *puVar4 = (ushort)(uVar10 >> 6) & 0x7c00 | (ushort)(uVar10 >> 2) & 0x1f |
                      (ushort)(uVar10 >> 4) & 0x3e0;
            puVar4 = puVar4 + 1;
          } while (iVar12 != 0);
        }
        uVar3 = sVar9 + 3;
        local_24c = local_244;
        local_244 = local_244 + local_230;
      }
      else {
        if (local_21a != 0x18) {
          return;
        }
        uVar3 = (sVar9 + 1) * 3;
      }
      sVar8 = 0;
      uVar10 = (uint)(short)(uVar3 & 0xfffc);
      puVar4 = FUN_0040e030(uVar10 + 0x10);
      if (puVar4 != (ushort *)0x0) {
        local_238 = *param_2;
        local_234 = param_2[1];
        FUN_00402190((short *)&local_238,-*(short *)(puVar2 + 2),-*(short *)((int)puVar2 + 6));
        local_254 = 0;
        local_250 = (uint *)*puVar2;
        local_22c = (short)local_220;
        if ((short)local_238 < 1) {
          local_254 = -(short)local_238;
        }
        else {
          local_250 = (uint *)((int)local_250 + (int)(short)(uVar1 & 0x3fff) * (int)(short)local_238
                              );
        }
        if (*(short *)((int)puVar2 + 10) < (short)local_220) {
          local_22c = *(short *)((int)puVar2 + 10);
        }
        if (local_238._2_2_ < 1) {
          sVar8 = -local_238._2_2_;
        }
        else if (bVar17) {
          local_250 = (uint *)((int)local_250 + local_238._2_2_ * 2);
        }
        else {
          local_250 = local_250 + local_238._2_2_;
        }
        if (*(short *)(puVar2 + 3) < sVar9) {
          sVar9 = *(short *)(puVar2 + 3);
        }
        iVar12 = (int)sVar8;
        if (local_21a != 8) {
          iVar12 = iVar12 * 3;
        }
        sVar9 = sVar9 - sVar8;
        if (local_254 < local_22c) {
          do {
            puVar13 = (ushort *)((int)local_244 + ((local_220 - local_254) + -1) * uVar10 + iVar12);
            if ((((uint)((int)puVar13 + uVar10) ^ (uint)puVar13) & 0xffff0000) != 0) {
              puVar16 = puVar4;
              for (uVar7 = uVar10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined4 *)puVar16 = *(undefined4 *)puVar13;
                puVar13 = puVar13 + 2;
                puVar16 = puVar16 + 2;
              }
              puVar14 = puVar13;
              for (iVar6 = 0; puVar13 = puVar4, iVar6 != 0; iVar6 = iVar6 + -1) {
                *(byte *)puVar16 = (byte)*puVar14;
                puVar14 = (ushort *)((int)puVar14 + 1);
                puVar16 = (ushort *)((int)puVar16 + 1);
              }
            }
            if (bVar17) {
              if (local_21a == 8) {
                puVar5 = local_250;
                sVar8 = sVar9;
                if (0 < sVar9) {
                  do {
                    uVar3 = *puVar13;
                    puVar13 = (ushort *)((int)puVar13 + 1);
                    sVar8 = sVar8 + -1;
                    *(ushort *)puVar5 = local_200[(byte)uVar3];
                    puVar5 = (uint *)((int)puVar5 + 2);
                  } while (sVar8 != 0);
                }
              }
              else {
                puVar5 = local_250;
                sVar8 = sVar9;
                if (0 < sVar9) {
                  do {
                    sVar8 = sVar8 + -1;
                    *(ushort *)puVar5 =
                         (((byte)puVar13[1] & 0xf8) << 5 | *(byte *)((int)puVar13 + 1) & 0xf8) << 2
                         | (ushort)(byte)((byte)*puVar13 >> 3);
                    puVar13 = (ushort *)((int)puVar13 + 3);
                    puVar5 = (uint *)((int)puVar5 + 2);
                  } while (sVar8 != 0);
                }
              }
            }
            else if (local_21a == 8) {
              puVar5 = local_250;
              sVar8 = sVar9;
              if (0 < sVar9) {
                do {
                  uVar3 = *puVar13;
                  puVar13 = (ushort *)((int)puVar13 + 1);
                  sVar8 = sVar8 + -1;
                  *puVar5 = local_24c[(byte)uVar3];
                  puVar5 = puVar5 + 1;
                } while (sVar8 != 0);
              }
            }
            else {
              puVar5 = local_250;
              sVar8 = sVar9;
              if (0 < sVar9) {
                do {
                  *(byte *)puVar5 = (byte)*puVar13;
                  sVar8 = sVar8 + -1;
                  *(byte *)((int)puVar5 + 1) = *(byte *)((int)puVar13 + 1);
                  *(byte *)((int)puVar5 + 2) = (byte)puVar13[1];
                  *(byte *)((int)puVar5 + 3) = 0;
                  puVar5 = puVar5 + 1;
                  puVar13 = (ushort *)((int)puVar13 + 3);
                } while (sVar8 != 0);
              }
            }
            local_254 = local_254 + 1;
            local_250 = (uint *)((int)local_250 + (int)(short)(uVar1 & 0x3fff));
          } while (local_254 < local_22c);
        }
        FUN_0040dd20((uint)puVar4);
      }
    }
  }
  return;
}


