
/* ==== FUN_004383a0 @ 004383a0 ==== 
 * signature: undefined4 __stdcall FUN_004383a0(int * param_1, int param_2, int param_3)
 * body: 004383a0-00438537
 */

undefined4 FUN_004383a0(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar6 = (char *)(DAT_005125d4 + 0x678);
  puVar4 = (undefined4 *)(DAT_005125d4 + 0xaf8);
  if ((param_2 == 0) && (param_3 == 0)) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  uVar5 = 6;
  FUN_00401d90((undefined2 *)&local_8,0,0,0,0);
  do {
    if ((short)uVar5 < 0x40) {
      bVar7 = (*(uint *)((int)&param_2 + (int)((short)(uVar5 & 0xffe7) >> 3)) &
              1 << ((byte)uVar5 & 0x1f)) != 0;
    }
    else {
      bVar7 = false;
    }
    if ((bVar7) && (*pcVar6 == '\x10')) {
      iVar2 = FUN_004178a0(param_1,(int)*(short *)(pcVar6 + 2) << 0x10 | (int)*(short *)(pcVar6 + 4)
                          );
      if (iVar2 != 0) {
        local_10 = *puVar4;
        local_c = puVar4[1];
        uVar1 = FUN_004016d0((ushort *)&local_8);
        if ((char)uVar1 == '\0') {
          FUN_00406d50((short *)&local_8,(short *)&local_10,(short *)&local_8);
        }
        else {
          local_8 = local_10;
          local_4 = local_c;
        }
        FUN_00418c30(uVar5,0xc);
        local_10 = *puVar4;
        local_c = puVar4[1];
        if (*(char *)(DAT_005125d4 + 0x1700) != '\0') {
          FUN_0041ba90((short *)&local_10,(short *)(DAT_005125d4 + 0x12dc),
                       (short *)(DAT_005125d4 + 0x12e4));
        }
        uVar1 = FUN_004016d0((ushort *)&local_8);
        if ((char)uVar1 == '\0') {
          FUN_00406d50((short *)&local_8,(short *)&local_10,(short *)&local_8);
        }
        else {
          local_8 = local_10;
          local_4 = local_c;
        }
      }
    }
    uVar5 = uVar5 + 1;
    pcVar6 = pcVar6 + 0x18;
    puVar4 = puVar4 + 2;
  } while ((short)uVar5 < 0x36);
  uVar5 = FUN_004016d0((ushort *)&local_8);
  uVar3 = CONCAT22(extraout_var,uVar5);
  if ((char)uVar5 == '\0') {
    uVar3 = FUN_00450900(&local_8);
  }
  return uVar3 & 0xffffff00;
}


