
/* ==== FUN_0043ed60 @ 0043ed60 ==== 
 * signature: undefined __stdcall FUN_0043ed60(undefined2 param_1, char param_2, uint * param_3)
 * body: 0043ed60-0043f6e8
 */

void FUN_0043ed60(undefined2 param_1,char param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  undefined *local_c;
  undefined8 local_8;
  
  switch(param_1) {
  case 1:
    if (param_2 != '\0') {
      *(char *)(DAT_005125f0 + 0x399) = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)*(byte *)(DAT_005125f0 + 0x399);
    return;
  case 2:
    if (param_2 != '\0') {
      *(short *)(DAT_005125f0 + 0x98) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_005125f0 + 0x98);
    return;
  case 3:
    if (param_2 != '\0') {
      DAT_005125e4 = '\x01' - (*param_3 == 0);
      local_8 = FUN_00431ec0();
      FUN_00432c30(0x512ab0,(undefined4 *)&local_8,0);
      return;
    }
    *param_3 = (uint)DAT_005125e4;
    return;
  case 4:
    if (param_2 != '\0') {
      *(short *)(DAT_005125f0 + 0x386) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_005125f0 + 0x386);
    return;
  case 5:
    if (param_2 != '\0') {
      *(short *)(DAT_005125f0 + 900) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_005125f0 + 900);
    return;
  case 6:
    sVar5 = 1;
    if (DAT_00512ab0 != 0) {
      sVar5 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
    }
    if (param_2 == '\0') {
      *param_3 = (int)sVar5;
      return;
    }
    if ((DAT_00512ab0 != 0) &&
       (FUN_0049d950(), *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20) != sVar5)) {
      local_8._0_4_ = 0;
      local_8._4_4_ = 0;
      FUN_004aad30((undefined4 *)&local_8);
      return;
    }
    break;
  case 7:
    *param_3 = (uint)DAT_00512ab0;
    return;
  case 8:
    if (param_2 != '\0') {
      *(char *)(DAT_005125f0 + 0x39d) = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)*(byte *)(DAT_005125f0 + 0x39d);
    return;
  case 9:
    if (param_2 != '\0') {
      DAT_0051259a = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)DAT_0051259a;
    return;
  case 10:
    if (param_2 != '\0') {
      DAT_00512b88 = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)DAT_00512b88;
    return;
  case 0xb:
    *param_3 = (uint)DAT_00512aca;
    return;
  case 0xc:
    uVar3 = FUN_004769d0();
    if (uVar3 < (uint)(DAT_00512674 - DAT_005125e0)) {
      *param_3 = 0;
      return;
    }
    *param_3 = 1;
    return;
  case 0xd:
    *param_3 = (int)DAT_0051255c;
    return;
  case 0xe:
    uVar3 = FUN_00401340();
    *param_3 = uVar3 - DAT_00512674;
    return;
  case 0xf:
    iVar4 = DAT_00512674;
    if (DAT_00512674 < DAT_00512520) {
      iVar4 = DAT_00512520;
    }
    if (iVar4 < DAT_00512bd0) {
      iVar4 = DAT_00512bd0;
    }
    uVar3 = FUN_00401340();
    *param_3 = uVar3 - iVar4;
    return;
  case 0x10:
    *param_3 = (int)DAT_00512554;
    return;
  case 0x11:
    uVar3 = FUN_00401340();
    *param_3 = uVar3 - DAT_00512520;
    return;
  case 0x12:
    uVar3 = FUN_00401340();
    *param_3 = uVar3 - DAT_00512bd0;
    return;
  case 0x13:
    if (param_2 != '\0') {
      uVar3 = FUN_00401340();
      *(uint *)(DAT_005125f0 + 0xa2) = uVar3 - *param_3;
      return;
    }
    uVar3 = FUN_00401340();
    *param_3 = uVar3 - *(int *)(DAT_005125f0 + 0xa2);
    return;
  case 0x14:
    *param_3 = (uint)DAT_00512d27;
    return;
  case 0x15:
    if (param_2 == '\0') {
      *param_3 = (uint)(*(char *)(DAT_005125d4 + 0x1701) == '\0');
      return;
    }
    if (*param_3 == 0) {
      if (*(char *)(DAT_005125d4 + 0x1701) == '\0') {
        if (*(char *)(DAT_005125d4 + 0x1703) == '\0') {
          FUN_00431300('\0');
        }
        else {
          FUN_004cd6b0();
        }
        if (*(char *)(DAT_005125f0 + 0x39e) != '\0') {
          *(undefined2 *)(DAT_005125f0 + 0x7e) = 0xffff;
          return;
        }
        *(undefined2 *)(DAT_005125f0 + 0x7e) = 0xfffe;
        return;
      }
    }
    else if (*(short *)(DAT_005125f0 + 0x7e) != *(short *)(DAT_005125d4 + 0x16f4)) {
      FUN_004684c0();
      *(undefined2 *)(DAT_005125f0 + 0x7e) = *(undefined2 *)(DAT_005125d4 + 0x16f4);
      *(char *)(DAT_005125f0 + 0x39e) = '\x01' - (*(char *)(DAT_005125f0 + 0x3bc) == '\0');
      return;
    }
    break;
  case 0x16:
    bVar1 = FUN_004c9420();
    *param_3 = (uint)bVar1;
    return;
  case 0x17:
    if (param_2 == '\0') {
      if ((*(char *)(DAT_005125d4 + 0x16ec) != '\0') && (*(char *)(DAT_005125f0 + 0x394) != '\0')) {
        *param_3 = (int)*(short *)(**(int **)(DAT_005125d4 + 0x16da) + 0x22);
        return;
      }
      *param_3 = 0;
      return;
    }
    *(short *)(DAT_005125f0 + 0xb0) = (short)*param_3;
    if ((*(char *)(DAT_005125d4 + 0x16ec) != '\0') && (*(char *)(DAT_005125f0 + 0x394) != '\0')) {
      FUN_00401700(&local_c);
      FUN_00401750(DAT_00512ac6);
      FUN_004cf4b0(*(short *)(**(int **)(DAT_005125d4 + 0x16da) + 0x20),(short)*param_3);
      FUN_00401750(local_c);
      return;
    }
    break;
  case 0x18:
    if (param_2 == '\0') {
      if ((*(char *)(DAT_005125d4 + 0x16ec) != '\0') && (*(char *)(DAT_005125f0 + 0x394) != '\0')) {
        *param_3 = (int)*(short *)(**(int **)(DAT_005125d4 + 0x16da) + 0x20);
        return;
      }
      *param_3 = 0;
      return;
    }
    *(short *)(DAT_005125f0 + 0xae) = (short)*param_3;
    if ((*(char *)(DAT_005125d4 + 0x16ec) != '\0') && (*(char *)(DAT_005125f0 + 0x394) != '\0')) {
      FUN_00401700(&local_c);
      FUN_00401750(DAT_00512ac6);
      FUN_004cf4b0((short)*param_3,*(short *)(**(int **)(DAT_005125d4 + 0x16da) + 0x22));
      FUN_00401750(local_c);
      return;
    }
    break;
  case 0x19:
    if (param_2 != '\0') {
      FUN_004cb540('\x01' - (*param_3 == 0));
      return;
    }
    *param_3 = (uint)DAT_0051261d;
    return;
  case 0x1a:
    if (param_2 != '\0') {
      if (DAT_00512558 != 0) {
        FUN_004cb6d0();
      }
      uVar2 = (ushort)*param_3;
      if (((short)uVar2 < 0) || (local_8._0_2_ = uVar2, 7 < (short)uVar2)) {
        local_8._0_2_ = 7;
      }
      FUN_004cb480((ushort)local_8);
      return;
    }
    FUN_004cb4a0((ushort *)&local_8);
    *param_3 = (int)(short)(ushort)local_8;
    return;
  case 0x1b:
    if (param_2 != '\0') {
      *(ushort *)(DAT_005125f0 + 0x3a4) = (ushort)*param_3 & 0xff;
      FUN_00450900(&DAT_00512ab2);
      return;
    }
    *param_3 = (int)*(short *)(DAT_005125f0 + 0x3a4);
    return;
  case 0x1c:
    if (param_2 != '\0') {
      *(char *)(DAT_005125f0 + 0x398) = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)*(byte *)(DAT_005125f0 + 0x398);
    return;
  case 0x1d:
    if (param_2 == '\0') {
      *param_3 = (uint)DAT_005125bb;
      return;
    }
    DAT_005125bb = 1 - (*param_3 == 0);
    if (DAT_005125bb != 0) {
      FUN_0049d950();
      return;
    }
    break;
  case 0x1e:
    if (param_2 != '\0') {
      *(char *)(DAT_005125f0 + 0x39c) = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)*(byte *)(DAT_005125f0 + 0x39c);
    return;
  case 0x1f:
    if (param_2 != '\0') {
      *(uint *)(DAT_005125f0 + 0xa6) = *param_3;
      return;
    }
    *param_3 = *(uint *)(DAT_005125f0 + 0xa6);
    return;
  case 0x20:
    if (param_2 != '\0') {
      *(char *)(DAT_005125f0 + 0x39b) = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)*(byte *)(DAT_005125f0 + 0x39b);
    return;
  case 0x21:
    if (param_2 != '\0') {
      *(char *)(DAT_005125f0 + 0x39a) = '\x01' - (*param_3 == 0);
      return;
    }
    *param_3 = (uint)*(byte *)(DAT_005125f0 + 0x39a);
    return;
  case 0x22:
    if (param_2 != '\0') {
      uVar3 = FUN_00401340();
      *(uint *)(DAT_005125f0 + 0xaa) = uVar3 - *param_3;
      return;
    }
    uVar3 = FUN_00401340();
    *param_3 = uVar3 - *(int *)(DAT_005125f0 + 0xaa);
    return;
  case 0x24:
    *param_3 = (uint)DAT_0051258a;
  }
  return;
}


