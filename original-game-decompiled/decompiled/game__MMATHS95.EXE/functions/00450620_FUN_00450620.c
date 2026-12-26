
/* ==== FUN_00450620 @ 00450620 ==== 
 * signature: undefined __stdcall FUN_00450620(undefined4 * param_1, uint param_2, uint param_3)
 * body: 00450620-004508fd
 */

void FUN_00450620(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  char *pcVar7;
  undefined *local_24;
  uint *local_20 [2];
  short local_18 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8 [2];
  
  iVar2 = DAT_005125d4;
  local_10 = *param_1;
  local_c = param_1[1];
  bVar3 = FUN_00402760(&DAT_00512ae6);
  if ((!bVar3) && (*(char *)(DAT_005125f0 + 0x3c2) == '\0')) {
    *(char *)(DAT_005125f0 + 0x3c2) = '\x01';
    param_2 = param_2 & ~*(uint *)(DAT_005125d4 + 0x1444);
    param_3 = param_3 & ~*(uint *)(DAT_005125d4 + 0x1448);
    if (*(char *)(DAT_005125f0 + 0x46) != '\0') {
      uVar6 = 6;
      pcVar7 = (char *)(iVar2 + 0x678);
      do {
        if ((short)uVar6 < 0x40) {
          bVar3 = (*(uint *)((int)&param_2 + (int)((short)(uVar6 & 0xffe7) >> 3)) &
                  1 << ((byte)uVar6 & 0x1f)) != 0;
        }
        else {
          bVar3 = false;
        }
        if (((bVar3) && (*pcVar7 != '\0')) && ((pcVar7[0x16] & 0x60U) != 0)) {
          FUN_004109b0((short *)&local_10,-2,-2);
          break;
        }
        uVar6 = uVar6 + 1;
        pcVar7 = pcVar7 + 0x18;
      } while ((short)uVar6 < 0x36);
    }
    if ((DAT_00512ab0 != '\0') && ((param_2 & 0x20) != 0)) {
      iVar5 = FUN_00402710((int *)(DAT_005125d4 + 0x12bc));
      FUN_00468300(iVar5);
    }
    uVar6 = FUN_00401be0((short *)&local_10,(short *)(**(int **)(DAT_00512ac6 + 0x1c) + 2),local_18)
    ;
    if (((char)uVar6 != '\0') &&
       (uVar6 = FUN_00401be0(local_18,(short *)(DAT_00512ac6 + 0x10),local_18), (char)uVar6 != '\0')
       ) {
      FUN_00401700(&local_24);
      FUN_00401750(DAT_00512ac6);
      uVar1 = DAT_005125ba;
      FUN_0042c9b0(&DAT_00512ae6,local_18,local_8);
      uVar6 = 6;
      pcVar7 = (char *)(iVar2 + 0x678);
      DAT_005125ba = 1;
      FUN_00403730(DAT_005125d4);
      do {
        if ((short)uVar6 < 0x40) {
          bVar3 = (*(uint *)((int)&param_2 + (int)((short)(uVar6 & 0xffe7) >> 3)) &
                  1 << ((byte)uVar6 & 0x1f)) != 0;
        }
        else {
          bVar3 = false;
        }
        if (((bVar3) && (*pcVar7 != '\0')) &&
           (uVar4 = FUN_00401be0(local_18,(short *)(iVar2 + (short)uVar6 * 8 + 0xac8),&DAT_00512658)
           , (char)uVar4 != '\0')) {
          FUN_00418c30(uVar6,0);
        }
        uVar6 = uVar6 + 1;
        pcVar7 = pcVar7 + 0x18;
      } while ((short)uVar6 < 0x36);
      FUN_00407830(local_18);
      FUN_00402560(&DAT_00512ae6,local_8);
      FUN_00450920((undefined4 *)local_18,local_20);
      FUN_0044fcb0(DAT_005125d4,param_2,param_3,local_18);
      FUN_004027a0(0x17,param_2,param_3,(int)local_18,DAT_005125d4);
      FUN_00407960(0x512ab0,(undefined4 *)local_18);
      FUN_00450970(local_20[0]);
      FUN_0044fa90(DAT_005125d4,param_2,param_3,local_18);
      FUN_004027a0(0x18,param_2,param_3,(int)local_18,DAT_005125d4);
      DAT_005125ba = uVar1;
      FUN_00401750(local_24);
    }
    *(undefined1 *)(DAT_005125f0 + 0x3c2) = 0;
  }
  return;
}


