
/* ==== FUN_004cea40 @ 004cea40 ==== 
 * signature: undefined __stdcall FUN_004cea40(void)
 * body: 004cea40-004ced15
 */

void FUN_004cea40(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  byte local_2f;
  undefined1 local_2e;
  int local_20 [7];
  char local_4;
  
  local_2f = DAT_0051266e;
  local_2e = (undefined1)DAT_0051255c;
  sVar2 = FUN_004cab10(&local_2f,1,DAT_00512d2a);
  if (sVar2 == 0) {
    *(undefined1 *)(DAT_005125f0 + 0xe3) = 1;
    *(undefined1 *)((int)DAT_005125f0 + 0x38d) = (undefined1)DAT_0051255c;
  }
  else if (sVar2 == 1) {
    *(undefined1 *)(DAT_005125f0 + 0xe3) = 2;
    *(byte *)((int)DAT_005125f0 + 0x38d) = DAT_0051266e;
    *(undefined1 *)((int)DAT_005125f0 + 0x38e) = (undefined1)DAT_0051255c;
  }
  if (*(char *)(DAT_005125f0 + 0xe7) != '\0') {
    uVar3 = FUN_00401340();
    *(uint *)((int)DAT_005125f0 + 0xa2) = uVar3;
  }
  DAT_0051255e = '\0';
  if ((sVar2 == 0) || (sVar2 == 1)) {
    sVar2 = 3;
    *(undefined1 *)(DAT_005125f0 + 0xe6) = 0;
    uVar4 = FUN_004406c0();
    FUN_00440e20(DAT_00512618,
                 *(int *)(*DAT_0051a670 + -0x142 +
                         *(short *)(*(int *)*DAT_005125f0 + 8 + (short)uVar4 * 0x18) * 0x166),sVar2)
    ;
    if ((*(char *)(DAT_005125f0 + 0xe6) != '\0') && (DAT_0051255b == '\0')) {
      DAT_0051255e = '\x01';
    }
  }
  uVar1 = *(ushort *)(DAT_005125d4 + 0x16ee);
  if (DAT_0051255e == '\0') {
    if (uVar1 != 0) {
      if ((short)uVar1 < 0x40) {
        bVar6 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x145c + DAT_005125d4) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar6 = false;
      }
      if (bVar6) {
        if ((DAT_0051255c == 9) &&
           ((*(byte *)(DAT_005125d4 + 0x1454 + (short)uVar1 * 0xc) & 2) != 0)) {
          FUN_004ce970();
          DAT_0051255e = '\x01';
        }
        else {
          FUN_00401de0(uVar1,0x24,0x512570,DAT_005125d4,local_20);
          DAT_0051255e = local_4;
        }
      }
    }
    if (DAT_0051255e != '\0') goto LAB_004cecfc;
    uVar4 = FUN_004cd400(DAT_005125d4,*(ushort *)(DAT_005125d4 + 0x16ee),3,'\0');
    DAT_0051255e = (char)uVar4;
  }
  if (DAT_0051255e != '\0') {
    return;
  }
  if (*(char *)(DAT_005125d4 + 0x16ec) != '\0') {
    if ((DAT_0051255c == 9) &&
       (((iVar5 = FUN_004011d0(*(undefined4 *)(DAT_005125d4 + 0x16e8)), iVar5 == 0 ||
         ((*(byte *)(iVar5 + 0x31) & 1) == 0)) || ((*(byte *)(iVar5 + 0x31) & 2) != 0)))) {
      FUN_004ce970();
    }
    else {
      FUN_004cfa10(DAT_00512554,DAT_0051255c,*(undefined4 *)(DAT_005125d4 + 0x16e8));
      uVar4 = FUN_00443200(*(undefined4 *)(DAT_005125d4 + 0x16e8),'\0');
      if ((char)uVar4 != '\0') {
        FUN_00438540(*(undefined4 *)(DAT_005125d4 + 0x16e8));
      }
      FUN_004421c0(*(undefined4 *)(DAT_005125d4 + 0x16e8),5);
    }
    DAT_0051255e = '\x01';
  }
LAB_004cecfc:
  if (DAT_0051255e == '\0') {
    uVar4 = FUN_00406030(3);
    DAT_0051255e = (char)uVar4;
  }
  return;
}


