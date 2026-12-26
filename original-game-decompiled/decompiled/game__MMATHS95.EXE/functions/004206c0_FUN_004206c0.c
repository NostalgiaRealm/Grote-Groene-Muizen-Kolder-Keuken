
/* ==== FUN_004206c0 @ 004206c0 ==== 
 * signature: undefined __stdcall FUN_004206c0(undefined4 param_1, undefined4 param_2, undefined2 param_3, double * param_4)
 * body: 004206c0-004212d0
 */

void FUN_004206c0(undefined4 param_1,undefined4 param_2,undefined2 param_3,double *param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  short sVar4;
  double *pdVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  short *psVar12;
  bool bVar13;
  short local_10;
  short local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  ushort uVar8;
  
  uVar9 = FUN_00420680((short *)&param_1,'\0');
  pdVar5 = param_4;
  iVar2 = DAT_005125d4;
  if ((char)uVar9 == '\0') {
    if ((char)param_2 == '\0') {
      *(undefined4 *)param_4 = 0;
      return;
    }
  }
  else {
    if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
      pcVar11 = (char *)(DAT_005125d4 + -0x48 + (short)(ushort)param_1 * 0x18);
    }
    else {
      pcVar11 = (char *)(DAT_005125d4 + 0x5e8 + (short)(ushort)param_1 * 0x18);
    }
    bVar7 = (byte)param_1;
    switch(param_3) {
    case 1:
      if ((char)param_2 == '\0') {
        *(int *)param_4 = (int)*pcVar11;
        return;
      }
      FUN_004ede10((ushort)param_1);
      cVar6 = *(char *)param_4;
      if (((cVar6 == '\0') || (cVar6 == '\x10')) || (*pcVar11 != '\x10')) {
        *pcVar11 = cVar6;
        return;
      }
      break;
    case 2:
      if ((char)param_2 != '\0') {
        pcVar11[0xb] = *(char *)param_4;
        return;
      }
      *(uint *)param_4 = (uint)(byte)pcVar11[0xb];
      return;
    case 3:
      local_10 = *(short *)(DAT_005125d4 + 0xacc + (short)(ushort)param_1 * 8);
      if (*(char *)(DAT_005125d4 + 0x1700) != '\0') {
        FUN_00415490(&local_10,(short *)(DAT_005125d4 + 0x12e4),(short *)(DAT_005125d4 + 0x12dc));
      }
      *(int *)param_4 = (int)local_10;
      return;
    case 4:
    case 0x11:
      if ((char)param_2 != '\0') {
        FUN_004ede10((ushort)param_1);
        sVar4 = *(short *)(pcVar11 + 4);
        uVar9 = FUN_004ea360(*(undefined4 *)param_4);
        *(undefined4 *)(pcVar11 + 2) = uVar9;
        FUN_004ede50((short)param_1,pcVar11,sVar4 == 0);
        return;
      }
      uVar10 = FUN_004ea390(*(undefined4 *)(pcVar11 + 2));
      *(uint *)param_4 = uVar10;
      return;
    case 5:
      if ((char)param_2 != '\0') {
        *(short *)(DAT_005125d4 + 0x13b8 + (short)(ushort)param_1 * 2) =
             (short)*(undefined4 *)param_4;
        return;
      }
      *(int *)param_4 = (int)*(short *)(DAT_005125d4 + 0x13b8 + (short)(ushort)param_1 * 2);
      return;
    case 7:
      if ((char)param_2 != '\0') {
        pcVar11[10] = *(char *)param_4;
        return;
      }
      *(uint *)param_4 = (uint)(byte)pcVar11[10];
      return;
    case 8:
      if ((char)param_2 != '\0') {
        *(short *)(pcVar11 + 0x10) = (short)*(undefined4 *)param_4;
        FUN_0043ec20((byte *)(pcVar11 + 1),7,'\x01');
        return;
      }
      *(int *)param_4 = (int)*(short *)(pcVar11 + 0x10);
      return;
    case 9:
      if ((char)param_2 == '\0') {
        if (0x3f < (short)(ushort)param_1) {
          *(undefined4 *)param_4 = 0;
          return;
        }
        *(uint *)param_4 =
             (uint)((*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x142c + DAT_005125d4) &
                    1 << (bVar7 & 0x1f)) != 0);
        return;
      }
      if (*(int *)param_4 == 0) {
        if ((short)(ushort)param_1 < 0x40) {
          puVar3 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x142c + DAT_005125d4);
          *puVar3 = *puVar3 & ~(1 << (bVar7 & 0x1f));
          return;
        }
      }
      else if ((short)(ushort)param_1 < 0x40) {
        puVar3 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x142c + DAT_005125d4);
        *puVar3 = *puVar3 | 1 << (bVar7 & 0x1f);
        return;
      }
      break;
    case 10:
      if ((char)param_2 != '\0') {
        pcVar11[1] = ((byte)*(undefined4 *)param_4 ^ pcVar11[1]) & 0x3f ^ pcVar11[1];
        return;
      }
      *(uint *)param_4 = (byte)pcVar11[1] & 0x3f;
      return;
    case 0xb:
      local_e = *(short *)(DAT_005125d4 + 0xaca + (short)(ushort)param_1 * 8);
      if (*(char *)(DAT_005125d4 + 0x1700) != '\0') {
        FUN_00415490(&local_10,(short *)(DAT_005125d4 + 0x12e4),(short *)(DAT_005125d4 + 0x12dc));
      }
      *(int *)param_4 = (int)local_e;
      return;
    case 0xc:
      if ((char)param_2 != '\0') {
        pcVar11[0x16] = ((char)*(undefined4 *)param_4 + 1U ^ pcVar11[0x16]) & 0xf ^ pcVar11[0x16];
        return;
      }
      *(uint *)param_4 = ((byte)pcVar11[0x16] & 0xf) - 1;
      return;
    case 0xd:
      if ((char)param_2 == '\0') {
        if ((short)(ushort)param_1 < 0x40) {
          bVar13 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1424 + DAT_005125d4) &
                   1 << (bVar7 & 0x1f)) != 0;
        }
        else {
          bVar13 = false;
        }
        if ((bVar13) &&
           (iVar2 = DAT_005125d4 + (short)(ushort)param_1 * 4, *(short *)(iVar2 + 0x12ec) != -0x8000
           )) {
          *(int *)param_4 = (int)*(short *)(iVar2 + 0x12ee);
          return;
        }
        *(int *)param_4 = (int)*(short *)(pcVar11 + 0xe);
        return;
      }
      *(short *)(pcVar11 + 0xe) = (short)*(undefined4 *)param_4;
      FUN_00445520(DAT_005125d4,(ushort)param_1,(short *)(pcVar11 + 0xc));
      if ((short)(ushort)param_1 < 0x40) {
        bVar13 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1424 + iVar2) &
                 1 << ((byte)param_1 & 0x1f)) != 0;
      }
      else {
        bVar13 = false;
      }
      if (bVar13) {
        *(undefined2 *)(iVar2 + 0x12ee + (short)(ushort)param_1 * 4) =
             *(undefined2 *)(pcVar11 + 0xe);
        return;
      }
      break;
    case 0xe:
      if ((char)param_2 == '\0') {
        if ((short)(ushort)param_1 < 0x40) {
          bVar13 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1424 + DAT_005125d4) &
                   1 << (bVar7 & 0x1f)) != 0;
        }
        else {
          bVar13 = false;
        }
        if ((bVar13) &&
           (sVar4 = *(short *)(DAT_005125d4 + 0x12ec + (short)(ushort)param_1 * 4), sVar4 != -0x8000
           )) {
          *(int *)param_4 = (int)sVar4;
          return;
        }
        *(int *)param_4 = (int)*(short *)(pcVar11 + 0xc);
        return;
      }
      psVar12 = (short *)(pcVar11 + 0xc);
      *psVar12 = (short)*(undefined4 *)param_4;
      FUN_00445520(DAT_005125d4,(ushort)param_1,psVar12);
      if ((short)(ushort)param_1 < 0x40) {
        bVar13 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1424 + iVar2) &
                 1 << ((byte)param_1 & 0x1f)) != 0;
      }
      else {
        bVar13 = false;
      }
      if (bVar13) {
        *(short *)(iVar2 + 0x12ec + (short)(ushort)param_1 * 4) = *psVar12;
        return;
      }
      break;
    case 0xf:
      FUN_004edd00((ushort)param_1,1,(char)param_2,param_4);
      return;
    case 0x10:
      FUN_004edd60((ushort)param_1,0,(char)param_2,(uint *)param_4);
      return;
    case 0x12:
      if ((char)param_2 == '\0') {
        if (0x3f < (short)(ushort)param_1) {
          *(undefined4 *)param_4 = 0;
          return;
        }
        *(uint *)param_4 =
             (uint)((*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x12d4 + DAT_005125d4) &
                    1 << (bVar7 & 0x1f)) != 0);
        return;
      }
      if (*(int *)param_4 == 0) {
        if ((short)(ushort)param_1 < 0x40) {
          puVar3 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x12d4 + DAT_005125d4);
          *puVar3 = *puVar3 & ~(1 << (bVar7 & 0x1f));
          return;
        }
      }
      else if ((short)(ushort)param_1 < 0x40) {
        puVar3 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x12d4 + DAT_005125d4);
        *puVar3 = *puVar3 | 1 << (bVar7 & 0x1f);
        return;
      }
      break;
    case 0x13:
      local_e = *(short *)(DAT_005125d4 + 0xace + (short)(ushort)param_1 * 8);
      if (*(char *)(DAT_005125d4 + 0x1700) != '\0') {
        FUN_00415490(&local_10,(short *)(DAT_005125d4 + 0x12e4),(short *)(DAT_005125d4 + 0x12dc));
      }
      *(int *)param_4 = (int)local_e;
      return;
    case 0x14:
      FUN_004edd60((ushort)param_1,2,(char)param_2,(uint *)param_4);
      return;
    case 0x15:
      FUN_004edd60((ushort)param_1,3,(char)param_2,(uint *)param_4);
      return;
    case 0x16:
      if ((char)param_2 != '\0') {
        FUN_0043ec20((byte *)(pcVar11 + 1),7,'\x01' - (*(int *)param_4 == 0));
        return;
      }
      *(uint *)param_4 = (uint)((pcVar11[1] & 0x80U) != 0);
      return;
    case 0x17:
      local_10 = *(short *)(DAT_005125d4 + 0xac8 + (short)(ushort)param_1 * 8);
      if (*(char *)(DAT_005125d4 + 0x1700) != '\0') {
        FUN_00415490(&local_10,(short *)(DAT_005125d4 + 0x12e4),(short *)(DAT_005125d4 + 0x12dc));
      }
      *(int *)param_4 = (int)local_10;
      return;
    case 0x18:
      if ((char)param_2 == '\0') {
        *(uint *)param_4 = (uint)((pcVar11[1] & 0x40U) != 0);
        return;
      }
      if (*(int *)param_4 != 0) {
        pcVar11[1] = pcVar11[1] | 0x40;
        return;
      }
      pcVar11[1] = pcVar11[1] & 0xbf;
      return;
    case 0x19:
      if ((char)param_2 == '\0') {
        if ((short)(ushort)param_1 < 0x40) {
          bVar13 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1444 + DAT_005125d4) &
                   1 << (bVar7 & 0x1f)) != 0;
        }
        else {
          bVar13 = false;
        }
        *(uint *)param_4 = (uint)!bVar13;
        return;
      }
      local_4 = *(undefined4 *)(DAT_005125d4 + 0x1448);
      piVar1 = (int *)(DAT_005125d4 + 0x1444);
      local_8 = *piVar1;
      if (*(int *)param_4 == 0) {
        if ((short)(ushort)param_1 < 0x40) {
          puVar3 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1444 + DAT_005125d4);
          *puVar3 = *puVar3 | 1 << (bVar7 & 0x1f);
        }
      }
      else if ((short)(ushort)param_1 < 0x40) {
        puVar3 = (uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1444 + DAT_005125d4);
        *puVar3 = *puVar3 & ~(1 << (bVar7 & 0x1f));
      }
      uVar10 = FUN_004cbc50(&local_8,piVar1);
      if ((char)uVar10 == '\0') {
        FUN_004eddd0((short *)(iVar2 + (short)(ushort)param_1 * 8 + 0xac8));
        if ((*(int *)pdVar5 == 0) && (*(short *)(iVar2 + 0x16f0) == (ushort)param_1)) {
          FUN_004334d0(iVar2,0);
          return;
        }
      }
      break;
    case 0x1a:
      FUN_004edd60((ushort)param_1,4,(char)param_2,(uint *)param_4);
      return;
    case 0x1b:
      if ((char)param_2 != '\0') {
        *(short *)(pcVar11 + 0x12) = (short)*(undefined4 *)param_4;
        FUN_0043ec20((byte *)(pcVar11 + 1),7,'\x01');
        return;
      }
      *(int *)param_4 = (int)*(short *)(pcVar11 + 0x12);
      return;
    case 0x1c:
      if ((char)param_2 != '\0') {
        cVar6 = (char)(((100 - *(int *)param_4) * 0xff) / 100);
        pcVar11[0x15] = cVar6;
        FUN_0043ec20((byte *)(pcVar11 + 0x16),4,'\x01' - (cVar6 == '\0'));
        return;
      }
      *(int *)param_4 = (int)((0x101 - (uint)(byte)pcVar11[0x15]) * 100) / 0xff;
      return;
    case 0x1d:
      if ((char)param_2 != '\0') {
        uVar9 = FUN_004ea360(*(undefined4 *)param_4);
        *(undefined4 *)(pcVar11 + 6) = uVar9;
        return;
      }
      uVar10 = FUN_004ea390(*(undefined4 *)(pcVar11 + 6));
      *(uint *)param_4 = uVar10;
      return;
    case 0x1e:
      if ((char)param_2 != '\0') {
        if (*(int *)param_4 == 0) {
          pcVar11[0x14] = pcVar11[0x14] & 0x7f;
        }
        else {
          pcVar11[0x14] = pcVar11[0x14] | 0x80;
        }
        FUN_004056a0(DAT_005125d4);
        return;
      }
      *(uint *)param_4 = (uint)((pcVar11[0x14] & 0x80U) != 0);
      return;
    case 0x1f:
      if ((char)param_2 == '\0') {
        *(uint *)param_4 = (uint)((pcVar11[0x14] & 0x40U) != 0);
        return;
      }
      if (*(int *)param_4 == 0) {
        pcVar11[0x14] = pcVar11[0x14] & 0xbf;
        if (*(ushort *)(iVar2 + 0x16f0) == (ushort)param_1) {
          FUN_004334d0(iVar2,0);
          return;
        }
      }
      else {
        pcVar11[0x14] = pcVar11[0x14] | 0x40;
        if (*(ushort *)(DAT_005125d4 + 0x16e6) != (ushort)param_1) {
          FUN_004cf510(DAT_005125d4,(ushort)param_1);
          return;
        }
      }
      break;
    case 0x20:
      if ((char)param_2 != '\0') {
        uVar8 = (ushort)*(undefined4 *)param_4 & 0xf;
        bVar7 = (byte)uVar8;
        if (5 < uVar8) {
          bVar7 = 5;
        }
        pcVar11[0x14] = pcVar11[0x14] & 0xf0U | bVar7;
        return;
      }
      *(uint *)param_4 = (uint)(pcVar11[0x14] & 0xf);
      return;
    case 0x23:
      if ((char)param_2 != '\0') {
        local_c = FUN_004ea360(*(undefined4 *)param_4);
        sVar4 = *(short *)(pcVar11 + 4);
        FUN_004ede10((short)param_1);
        *(short *)(pcVar11 + 4) = (short)*(undefined4 *)pdVar5;
        if (*(short *)(pcVar11 + 2) == 0) {
          *(undefined2 *)(pcVar11 + 2) = (undefined2)local_c;
        }
        FUN_004ede50((short)param_1,pcVar11,sVar4 == 0);
        return;
      }
      *(int *)param_4 = (int)*(short *)(pcVar11 + 4);
      return;
    case 0x24:
      if ((char)param_2 != '\0') {
        FUN_004ede10((ushort)param_1);
        *(short *)(pcVar11 + 2) = (short)*(undefined4 *)param_4;
        FUN_004ede50((short)param_1,pcVar11,'\0');
        return;
      }
      *(int *)param_4 = (int)*(short *)(pcVar11 + 2);
    }
  }
  return;
}


