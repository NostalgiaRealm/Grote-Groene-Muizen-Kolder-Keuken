
/* ==== FUN_004f19c0 @ 004f19c0 ==== 
 * signature: undefined __stdcall FUN_004f19c0(short * param_1)
 * body: 004f19c0-004f212a
 */

void FUN_004f19c0(short *param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  uint *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  void *this;
  int *piVar11;
  int *piVar12;
  undefined2 uVar13;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if (*param_1 != 1) {
    param_1[1] = 0x46;
    return;
  }
  if ((*(int *)(param_1 + 2) == 1) && (*(int *)(param_1 + 6) == 4)) {
    if (*(int *)(param_1 + 4) == 0x56574346) {
      puVar4 = FUN_004c0410(*(int **)(param_1 + 10));
      if ((puVar4 != (uint *)0x0) && (*(short *)(*puVar4 + 2) == 0x163c)) {
        FUN_00414330(puVar4);
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[1] = 0x4d;
      }
      *(uint **)(param_1 + 10) = puVar4;
      param_1[1] = DAT_005125be;
      return;
    }
    param_1[1] = 0x25;
    return;
  }
  if (*(char *)((int)DAT_005125f0 + 0x42) == '\0') {
    param_1[1] = 0x25;
    return;
  }
  if (*(char *)((int)DAT_005125f0 + 0x4b) != '\0') {
    param_1[1] = 0x4d;
    return;
  }
  switch(*(int *)(param_1 + 2)) {
  case 1:
    puVar4 = FUN_00428d50(*(undefined4 **)
                           (*DAT_0051a670 + -0x146 +
                           *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),*(uint *)(param_1 + 4),
                          0x400);
    param_1[1] = DAT_005125be;
    *(uint **)(param_1 + 10) = puVar4;
    return;
  case 2:
    puVar4 = FUN_00428d50(*(undefined4 **)
                           (*DAT_0051a670 + -0x146 +
                           *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),*(uint *)(param_1 + 4),
                          *(int *)(param_1 + 6));
    param_1[1] = DAT_005125be;
    *(uint **)(param_1 + 10) = puVar4;
    return;
  case 3:
    uVar8 = FUN_00401000((short)((uint)*(undefined4 *)(param_1 + 4) >> 0x10),
                         (short)*(undefined4 *)(param_1 + 4));
    if (0 < (short)uVar8) {
      local_40 = (undefined *)
                 FUN_00401000((short)((uint)*(undefined4 *)(param_1 + 4) >> 0x10),
                              (short)*(undefined4 *)(param_1 + 4));
      bVar1 = (short)local_40 <= *(short *)(*(int *)*DAT_005125f0 + 8);
      if (bVar1) {
        puVar5 = (undefined *)
                 FUN_00401000((short)((uint)*(undefined4 *)(param_1 + 4) >> 0x10),
                              (short)*(undefined4 *)(param_1 + 4));
        local_40._2_2_ = (short)((uint)puVar5 >> 0x10);
        bVar1 = 0 < local_40._2_2_;
        local_40 = puVar5;
        if (bVar1) {
          local_44 = FUN_00401000((short)((uint)*(undefined4 *)(param_1 + 4) >> 0x10),
                                  (short)*(undefined4 *)(param_1 + 4));
          uVar8 = FUN_00401000((short)((uint)*(undefined4 *)(param_1 + 4) >> 0x10),
                               (short)*(undefined4 *)(param_1 + 4));
          if (local_44._2_2_ <=
              *(short *)(*DAT_0051a670 + 0xe +
                        *(short *)(*(int *)*DAT_005125f0 + 8 + (short)uVar8 * 0x18) * 0x166)) {
            uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
            puVar7 = (undefined4 *)FUN_004011d0(uVar8);
            if ((*(byte *)(param_1 + 6) & 1) != 0) {
              uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
              bVar1 = FUN_0041ebe0(uVar8);
              if (!bVar1) {
                param_1[1] = -0x6c;
                if (DAT_005125be == 0) {
                  return;
                }
                param_1[1] = DAT_005125be;
                return;
              }
            }
            if ((*(byte *)(param_1 + 6) & 2) != 0) {
              uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
              FUN_004a8020(uVar8);
            }
            goto LAB_004f1c4f;
          }
        }
      }
    }
    puVar7 = &local_40;
LAB_004f1c4f:
    if (0x40 < *(uint *)(param_1 + 8)) {
      param_1[8] = 0x40;
      param_1[9] = 0;
    }
    FUN_00414aa0(puVar7,*(undefined4 **)(param_1 + 10),*(uint *)(param_1 + 8));
    return;
  case 4:
    if (0x630 < *(uint *)(param_1 + 8)) {
      param_1[8] = 0x630;
      param_1[9] = 0;
    }
    FUN_00414aa0(DAT_005125d4 + 0x192,*(undefined4 **)(param_1 + 10),*(uint *)(param_1 + 8));
    return;
  case 5:
    iVar6 = FUN_004133b0(*(undefined4 **)
                          (*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166
                          ),0x466d6170,0x400);
    if (iVar6 != -1) {
      sVar3 = FUN_004374c0(*(int *)(*DAT_0051a670 + -0x146 +
                                   *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),iVar6,&local_48
                          );
      param_1[1] = sVar3;
      *(undefined4 *)(param_1 + 10) = local_48;
      return;
    }
    break;
  case 6:
    if (0x630 < *(uint *)(param_1 + 8)) {
      param_1[8] = 0x630;
      param_1[9] = 0;
    }
    FUN_00414aa0(*(undefined4 **)(param_1 + 10),DAT_005125d4 + 0x192,*(uint *)(param_1 + 8));
    return;
  case 7:
    if ((*(byte *)(param_1 + 6) & 8) != 0) {
      uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
      FUN_0042fbf0(uVar8);
      if (DAT_005125be != 0) {
        param_1[1] = DAT_005125be;
        return;
      }
      uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
      uVar8 = FUN_0042f870(uVar8);
      if ((char)uVar8 == '\0') {
        param_1[1] = DAT_005125be;
        return;
      }
    }
    uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
    if (0 < (short)uVar8) {
      local_40 = (undefined *)FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
      if ((short)local_40 <= *(short *)(*(int *)*DAT_005125f0 + 8)) {
        uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
        local_40._2_2_ = (short)((uint)uVar8 >> 0x10);
        if (0 < local_40._2_2_) {
          local_40 = (undefined *)uVar8;
          local_44 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
          uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
          if (local_44._2_2_ <=
              *(short *)(*DAT_0051a670 + 0xe +
                        *(short *)(*(int *)*DAT_005125f0 + 8 + (short)uVar8 * 0x18) * 0x166)) {
            uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
            puVar7 = (undefined4 *)FUN_004011d0(uVar8);
            if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
              uVar13 = 0xc;
              uVar8 = FUN_00401000(1,(short)*(undefined4 *)(param_1 + 4));
              FUN_00426ad0(uVar8,uVar13);
            }
            if (0x40 < *(uint *)(param_1 + 8)) {
              param_1[8] = 0x40;
              param_1[9] = 0;
            }
            FUN_00414aa0(*(undefined4 **)(param_1 + 10),puVar7,*(uint *)(param_1 + 8));
            if ((*(byte *)(param_1 + 6) & 1) != 0) {
              *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) | 4;
            }
            if ((*(byte *)(param_1 + 6) & 2) != 0) {
              *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) | 8;
            }
            if ((*(byte *)(param_1 + 6) & 4) == 0) {
              return;
            }
            if (*(char *)((int)puVar7 + 0xe) != '\x01') {
              return;
            }
            FUN_004c64c0(puVar7 + 5);
            return;
          }
        }
      }
    }
    param_1[1] = 0x19;
    return;
  case 8:
    uVar8 = FUN_004f1870(*(int **)(param_1 + 10),'\x01' - ((*(uint *)(param_1 + 6) & 0x400000) == 0)
                        );
    param_1[1] = (short)uVar8;
    return;
  case 9:
    switch(*(undefined4 *)(param_1 + 6)) {
    case 1:
      FUN_00411ae0(DAT_005125d4,(short)DAT_005125d4[0x5bd]);
      FUN_004ae210(DAT_005125d4);
      *(undefined1 *)(DAT_005125d4 + 0x5bf) = 1;
      uVar9 = FUN_004052e0((int)DAT_005125d4);
      if ((char)uVar9 == '\0') {
        FUN_004ae100((int)DAT_005125d4,(int)(DAT_005125d4 + 0x192),DAT_00511050,DAT_00511054);
        DAT_005125d4[5] = DAT_005125d4[1];
        FUN_004ae4e0((int)DAT_005125d4);
        return;
      }
      break;
    case 2:
      FUN_004ae210(DAT_005125d4);
      DAT_005125d4[4] = DAT_005125d4[5];
      piVar11 = DAT_005125d4 + 6;
      piVar12 = DAT_005125d4 + 0x31e;
      for (iVar6 = 300; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar12 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
      }
      FUN_004ae4e0((int)DAT_005125d4);
      FUN_00441000((int)DAT_005125d4);
      FUN_004aea00(DAT_005125d4);
      FUN_004ae710(DAT_005125d4);
      return;
    case 3:
      iVar6 = DAT_005125d4[0x5bd];
      uVar9 = FUN_004052e0((int)DAT_005125d4);
      cVar2 = (char)uVar9;
      while (cVar2 == '\0') {
        FUN_00405300(DAT_005125d4,0);
        uVar9 = FUN_004052e0((int)DAT_005125d4);
        cVar2 = (char)uVar9;
      }
      FUN_00405300(DAT_005125d4,1);
      FUN_00412230((short)iVar6,'\0','\0');
      return;
    case 4:
      FUN_004ae210(DAT_005125d4);
      FUN_004ae4e0((int)DAT_005125d4);
      FUN_004aea00(DAT_005125d4);
      FUN_004ae710(DAT_005125d4);
      FUN_00411ae0(DAT_005125d4,(short)DAT_005125d4[0x5bd]);
      return;
    }
    break;
  case 10:
    if (((0 < *(int *)(param_1 + 4)) && (*(int *)(param_1 + 4) < 9)) && (DAT_00512ab0 != '\0')) {
      FUN_00401700(&local_40);
      FUN_00401750(DAT_00512ac6);
      puVar4 = thunk_FUN_0044a560();
      FUN_004c9040(this,(short)*(undefined4 *)(param_1 + 4));
      FUN_004633d0(*(int **)(DAT_00512ac6 + 0x3a),(int *)puVar4);
      *(uint **)(param_1 + 10) = puVar4;
      pbVar10 = FUN_004c64b0();
      FUN_0041d1b0(pbVar10);
      param_1[1] = 0;
      FUN_00401750(local_40);
      return;
    }
    param_1[1] = -0x32;
    break;
  default:
    param_1[1] = 0x19;
    return;
  }
  return;
}


