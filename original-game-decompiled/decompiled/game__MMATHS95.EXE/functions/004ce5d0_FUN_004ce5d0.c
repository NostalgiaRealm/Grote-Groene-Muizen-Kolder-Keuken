
/* ==== FUN_004ce5d0 @ 004ce5d0 ==== 
 * signature: undefined __stdcall FUN_004ce5d0(void)
 * body: 004ce5d0-004ce969
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ce5d0(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined2 extraout_var;
  ushort local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 local_2c;
  undefined *local_28;
  undefined4 local_24 [2];
  short local_1c;
  
  DAT_0051a770 = 1;
  DAT_0051a774 = 2;
  bVar2 = thunk_FUN_00476430();
  if (bVar2) {
    DAT_0051a770 = 0x18;
    DAT_0051a774 = 0x19;
  }
  *(undefined1 *)(DAT_005125f0 + 0x3bd) = 0;
  *(uint *)(DAT_005125f0 + 0x388) = ram0x0051257a;
  *(undefined1 *)(DAT_005125f0 + 0x393) = 0;
  *(undefined2 *)(DAT_005125f0 + 0x378) = *(undefined2 *)(DAT_005125f0 + 0x376);
  uVar4 = FUN_004cf2e0(DAT_005125d4,ram0x0051257a,*(undefined4 *)(DAT_005125d4 + 0x1434),
                       *(undefined4 *)(DAT_005125d4 + 0x1438),local_24);
  *(ushort *)(DAT_005125f0 + 0x376) = uVar4;
  if (*(char *)(DAT_005125f0 + 0x39b) != '\0') {
    uVar6 = FUN_00401340();
    *(uint *)(DAT_005125f0 + 0xa2) = uVar6;
  }
  bVar2 = false;
  *(undefined1 *)(DAT_005125f0 + 0x392) = 1;
  *(undefined1 *)(DAT_005125f0 + 0x391) = 0;
  cVar3 = FUN_004cd640(DAT_0051a770);
  if ((cVar3 != '\0') || (*(char *)(DAT_005125f0 + 0x391) != '\0')) goto LAB_004ce958;
  if (local_1c != 0) {
    FUN_004cde20((int)local_24,&local_2c,&local_32,(undefined4 *)&uStack_30);
    FUN_004cd400(CONCAT22(uStack_2e,uStack_30),local_32,DAT_0051a770,'\x01');
    if (*(char *)(DAT_005125f0 + 0x393) != '\0') goto LAB_004ce958;
    if (*(ushort *)(CONCAT22(uStack_2e,uStack_30) + 0x16e6) == local_32) {
LAB_004ce77b:
      if (*(ushort *)(CONCAT22(uStack_2e,uStack_30) + 0x16ee) != local_32) {
        if ((short)local_32 < 0x40) {
          bVar2 = (*(uint *)(((short)(local_32 & 0xffe7) >> 3) + 0x145c +
                            CONCAT22(uStack_2e,uStack_30)) & 1 << ((byte)local_32 & 0x1f)) != 0;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) goto LAB_004ce7cd;
      }
    }
    else {
      if ((short)local_32 < 0x40) {
        bVar2 = (*(uint *)(((short)(local_32 & 0xffe7) >> 3) + 0x143c +
                          CONCAT22(uStack_2e,uStack_30)) & 1 << ((byte)local_32 & 0x1f)) != 0;
      }
      if (!bVar2) goto LAB_004ce77b;
LAB_004ce7cd:
      FUN_004cc460();
      FUN_004cf510(CONCAT22(uStack_2e,uStack_30),local_32);
    }
    cVar3 = FUN_00498100(CONCAT22(uStack_2e,uStack_30),local_32);
    if (cVar3 != '\0') {
LAB_004ce856:
      FUN_00426170((int)local_24);
      return;
    }
    iVar1 = CONCAT22(uStack_2e,uStack_30);
    iVar7 = FUN_004011d0(local_2c);
    if ((iVar7 != 0) && ((*(char *)(iVar7 + 0xe) == '\x03' || (*(char *)(iVar7 + 0xe) == '\f')))) {
      bVar2 = FUN_004d0e70(CONCAT22(uStack_2e,uStack_30),local_2c,
                           CONCAT22(extraout_var,*(undefined2 *)(DAT_005125f0 + 0x376)),
                           ram0x0051257a,(undefined4 *)(iVar1 + 0xac8 + (short)local_32 * 8));
      if (bVar2) {
        FUN_004421c0(local_2c,1);
        goto LAB_004ce856;
      }
    }
    FUN_00426170((int)local_24);
  }
  if (*(char *)(DAT_005125d4 + 0x16ec) != '\0') {
    uVar5 = FUN_00404f70(ram0x0051257a,(short *)(DAT_005125d4 + 0x16de));
    if ((char)uVar5 != '\0') {
      FUN_00401700(&local_28);
      FUN_00401750(DAT_00512ac6);
      uVar4 = DAT_0051257c._2_2_ & 0x200;
      bVar2 = FUN_004d0e70(DAT_005125d4,*(undefined4 *)(DAT_005125d4 + 0x16e8),0,ram0x0051257a,
                           (undefined4 *)(DAT_005125d4 + 0x16de));
      if (!bVar2) {
        FUN_004cf8e0(ram0x0051257a,*(undefined4 *)(DAT_005125d4 + 0x16e8),'\x01' - (uVar4 == 0));
      }
      FUN_00401750(local_28);
      goto LAB_004ce958;
    }
  }
  if (*(short *)(DAT_005125f0 + 0x376) < 1) {
    if (*(char *)(DAT_005125f0 + 0x399) != '\0') {
      FUN_00481620(10);
    }
    FUN_00406030(DAT_0051a770);
  }
  else {
    cVar3 = FUN_004cdf90((int)local_24);
    if (cVar3 == '\0') {
      FUN_004ce0f0((int)local_24);
    }
  }
LAB_004ce958:
  *(undefined1 *)(DAT_005125f0 + 0x392) = 0;
  return;
}


