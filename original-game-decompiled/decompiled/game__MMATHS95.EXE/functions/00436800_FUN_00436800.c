
/* ==== FUN_00436800 @ 00436800 ==== 
 * signature: short __stdcall FUN_00436800(int param_1, short param_2, undefined4 param_3, undefined2 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 00436800-00436ac2
 */

short FUN_00436800(int param_1,short param_2,undefined4 param_3,undefined2 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_8c;
  uint *local_88;
  undefined4 local_84 [33];
  
  *param_6 = 0;
  puVar7 = (undefined4 *)&DAT_005107e8;
  puVar8 = local_84;
  for (iVar6 = 0x21; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = (undefined4 *)&DAT_005107e8;
  for (iVar6 = 0x21; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  DAT_005107ea = param_1;
  cVar2 = FUN_00435d20();
  if (cVar2 == '\0') {
    FUN_004d55b0(1);
  }
  else {
    DAT_0051086b = (*(byte *)(*DAT_005108a8 + 0x26) & 0x20) >> 5;
    iVar6 = *DAT_005107f0;
    *(undefined2 *)(iVar6 + 0x30) = 0xffff;
    *(undefined2 *)(iVar6 + 0x2a) = param_4;
    *(undefined4 *)(iVar6 + 0x2c) = param_5;
    *(undefined4 *)(iVar6 + 0x26) = param_3;
    *(undefined2 *)(iVar6 + 0x16) = 0xffff;
    *(undefined2 *)(iVar6 + 0x18) = 0xffff;
    if ((*(byte *)(iVar6 + 0x26) & 1) != 0) {
      *(undefined4 *)(iVar6 + 0x1a) = *(undefined4 *)(param_1 + 4);
    }
    FUN_00436d30(DAT_005108a8,DAT_005107f0);
    if ((*(byte *)(*DAT_005107f0 + 0x26) & 0x10) != 0) {
      FUN_004d4960();
    }
    cVar2 = '\x01' - ((*(uint *)(*DAT_005107f0 + 0x26) & 0x400) == 0);
    if (param_2 == -1) {
      FUN_00436760('\0','\x01');
    }
    else {
      FUN_004d4760(param_2,(short)cVar2);
      if (cVar2 != '\0') {
        FUN_00436760('\0','\x01');
        *(uint *)(*DAT_005107f0 + 0x26) = *(uint *)(*DAT_005107f0 + 0x26) & 0xfffffffd;
      }
LAB_0043692e:
      do {
        if (DAT_005107e8 != 0) break;
        FUN_00436b80((byte *)&local_8c);
        if (local_8c != 0) {
          if ((local_8c == 8) && (0x2a < (int)local_88)) {
            uVar4 = FUN_004d4730(param_2,(short)local_88);
            if ((char)uVar4 != '\0') {
              FUN_00436760('\x01','\x01');
              goto LAB_0043692e;
            }
            if (param_2 == 0x3b) {
              if (((local_88 == (uint *)0x3f) || (local_88 == (uint *)0x8d)) ||
                 (local_88 == (uint *)0x40)) {
                FUN_00439890(&local_8c);
                break;
              }
            }
            else if (local_88 == (uint *)0x40) {
              FUN_004d4660();
              goto LAB_0043692e;
            }
            if (local_88 != (uint *)0x43) {
              if (local_88 == (uint *)0xdf) {
                iVar6 = *DAT_005107f0;
                uVar5 = FUN_004d4110(DAT_00510808,*(short *)(iVar6 + 0x42),'\0');
                *(short *)(iVar6 + 0x42) = (short)uVar5;
              }
              else {
                if (local_88 != (uint *)0x1c6) goto LAB_00436a1d;
                iVar6 = *DAT_005107f0;
                uVar5 = FUN_004d4110(DAT_00510804,*(short *)(iVar6 + 0x3c),'\0');
                *(short *)(iVar6 + 0x3c) = (short)uVar5;
              }
            }
          }
          else {
LAB_00436a1d:
            FUN_0040eb40(local_8c,local_88);
            if (DAT_0051086b == 0) {
              FUN_004d55b0(4);
            }
          }
        }
        FUN_00436ae0(DAT_005107ea);
        bVar3 = FUN_00436ad0(DAT_005107ea);
      } while (!bVar3);
    }
    if ((DAT_005107e8 == 0) && (FUN_00436370(), DAT_005107e8 == 0)) {
      *param_6 = DAT_005107f0;
      DAT_005107f0 = (int *)0x0;
    }
  }
  FUN_00435b10();
  sVar1 = DAT_005107e8;
  puVar7 = local_84;
  puVar8 = (undefined4 *)&DAT_005107e8;
  for (iVar6 = 0x21; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  return sVar1;
}


