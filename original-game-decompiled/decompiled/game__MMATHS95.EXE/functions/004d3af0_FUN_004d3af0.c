
/* ==== FUN_004d3af0 @ 004d3af0 ==== 
 * signature: undefined __stdcall FUN_004d3af0(undefined * param_1, ushort param_2, ushort * param_3, char param_4)
 * body: 004d3af0-004d3eed
 */

void FUN_004d3af0(undefined *param_1,ushort param_2,ushort *param_3,char param_4)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  undefined3 uVar9;
  ushort *puVar10;
  code *pcVar11;
  char local_14;
  ushort local_12;
  byte abStack_10 [8];
  byte local_8 [8];
  
  local_14 = '\0';
  bVar2 = false;
  uVar5 = *param_3;
  uVar8 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar5);
  if ((uVar5 & 0x40) == 0) {
    if ((uVar5 & 0x21) != 0) {
      uVar8 = CONCAT31((int3)(uVar8 >> 8),(byte)uVar5) & 0xffffff01;
      if (((uVar5 & 1) != 0) && (uVar6 = FUN_004d5760(), (char)uVar6 == '\0')) {
        FUN_004d55b0(0x12);
        return;
      }
      uVar6 = FUN_00436ba0(abStack_10,(short *)&local_12);
      if ((char)uVar6 == '\0') {
        FUN_004d55b0(0x15);
        return;
      }
      if (param_3[1] != local_12) {
        do {
          if (((*param_3 & 0x100) != 0) && (local_14 == '\0')) {
            uVar6 = FUN_004d3ac0((short)_local_12);
            local_14 = (char)uVar6;
            if (DAT_005107e8 != 0) {
              return;
            }
            if (local_14 != '\0') {
              uVar6 = FUN_00436ba0(abStack_10,(short *)&local_12);
              if ((char)uVar6 == '\0') {
                FUN_004d55b0(0x15);
                return;
              }
              if (param_3[1] == local_12) break;
            }
          }
          bVar1 = (byte)*param_3;
          puVar10 = param_3;
          while ((bVar1 & 8) != 0) {
            puVar10 = puVar10 + 3;
            bVar1 = (byte)*puVar10;
          }
          if ((*puVar10 & 0x400) != 0) {
            if ((((byte)uVar5 & 1 & (byte)uVar8) == 0) || (local_14 != '\0')) {
              FUN_004d55b0(0x15);
              return;
            }
            FUN_00439890((undefined4 *)abStack_10);
            goto LAB_004d3cc2;
          }
          param_3 = puVar10 + 3;
        } while (puVar10[4] != local_12);
      }
    }
    do {
      if (((*param_3 & 2) != 0) && (uVar6 = FUN_004d5760(), (char)uVar6 == '\0')) {
        FUN_004d55b0(0x12);
        return;
      }
      if ((*param_3 & 4) != 0) {
        uVar5 = *param_3 & 8;
        if ((uVar5 == 0) && (param_4 != '\0')) {
          FUN_00446230(FUN_004d3980);
        }
        else {
          pcVar11 = (code *)param_1;
          if (uVar5 != 0) {
            pcVar11 = FUN_004d39e0;
          }
          FUN_004461e0(pcVar11);
        }
        if (DAT_005107e8 != 0) {
          return;
        }
      }
      if ((*param_3 & 0x200) != 0) {
        uVar6 = FUN_00436ba0(abStack_10,(short *)&local_12);
        if (((char)uVar6 != '\0') && (local_12 == 0x3c)) {
          uVar6 = FUN_00436ba0(local_8,(short *)&local_12);
          if (((char)uVar6 != '\0') && (local_12 == 0x1f7)) {
            if (param_4 == '\0') {
              FUN_004461e0(param_1);
            }
            else {
              FUN_00446230(FUN_004d3980);
            }
            goto LAB_004d3de4;
          }
          FUN_00439890((undefined4 *)local_8);
        }
        FUN_00439890((undefined4 *)abStack_10);
        FUN_004462b0(0);
      }
LAB_004d3de4:
      if (((*param_3 & 8) == 0) || (bVar2)) {
        if (param_4 == '\0') {
          uVar7 = 0x5c;
        }
        else {
          if ((*param_3 & 0x10) == 0) {
            FUN_004d55b0(0x14);
            return;
          }
          uVar6 = FUN_004d5710();
          if ((char)uVar6 == '\0') {
            FUN_004d55b0(0xe);
            return;
          }
          FUN_00446230(param_1);
          if (DAT_005107e8 != 0) {
            return;
          }
          uVar7 = 0x5d;
        }
        FUN_004462b0((ushort)(byte)param_3[2]);
        FUN_004398b0(CONCAT31((int3)(uVar8 >> 8),uVar7),
                     (ushort)*(byte *)((int)param_3 + 5) + (short)local_14);
        return;
      }
      uVar6 = FUN_004d5760();
      if ((char)uVar6 == '\0') {
        FUN_004d55b0(0x12);
        return;
      }
      uVar6 = FUN_00436ba0(abStack_10,(short *)&local_12);
      puVar10 = param_3;
      if ((char)uVar6 == '\0') {
        FUN_004d55b0(0x15);
        return;
      }
      while( true ) {
        param_3 = puVar10 + 3;
        if (puVar10[4] == local_12) break;
        puVar10 = param_3;
        if ((*param_3 & 8) == 0) {
          FUN_004d55b0(0x15);
          return;
        }
      }
      bVar2 = true;
    } while( true );
  }
  uVar6 = FUN_00436ba0(abStack_10,(short *)&local_12);
  if ((((char)uVar6 == '\0') || (local_12 != 0x3c)) ||
     (cVar3 = (*(code *)param_1)(abStack_10), cVar3 != '\0')) {
    if (param_4 == '\0') {
      FUN_00439890((undefined4 *)abStack_10);
      FUN_004398b0(0x43,0);
      sVar4 = FUN_00424250(param_3[1]);
      FUN_004398b0(0x66,sVar4);
      return;
    }
    FUN_004d55b0(0x14);
    return;
  }
LAB_004d3cc2:
  uVar9 = (undefined3)(uVar8 >> 8);
  if (param_4 == '\0') {
    FUN_004461e0(param_1);
    if (DAT_005107e8 == 0) {
      uVar6 = CONCAT31(uVar9,0x61);
LAB_004d3d29:
      sVar4 = FUN_00424250(param_2);
      FUN_004398b0(uVar6,sVar4);
      return;
    }
  }
  else {
    FUN_00446230(FUN_004d3980);
    if (DAT_005107e8 == 0) {
      uVar6 = FUN_004d5710();
      if ((char)uVar6 == '\0') {
        FUN_004d55b0(0xe);
        return;
      }
      FUN_00446230(param_1);
      if (DAT_005107e8 == 0) {
        uVar6 = CONCAT31(uVar9,0x62);
        goto LAB_004d3d29;
      }
    }
  }
  return;
}


