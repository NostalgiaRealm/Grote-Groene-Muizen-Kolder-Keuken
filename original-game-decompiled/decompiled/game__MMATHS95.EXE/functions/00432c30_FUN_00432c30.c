
/* ==== FUN_00432c30 @ 00432c30 ==== 
 * signature: undefined1 __stdcall FUN_00432c30(int param_1, undefined4 * param_2, byte param_3)
 * body: 00432c30-00432f07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00432c30(int param_1,undefined4 *param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  undefined1 local_31;
  undefined *local_30;
  uint local_2c;
  ushort local_28;
  byte bStack_26;
  undefined1 uStack_25;
  short local_24;
  byte bStack_22;
  undefined1 uStack_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  short local_8 [4];
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_28 = (ushort)uVar1;
  bStack_26 = (byte)((uint)uVar1 >> 0x10);
  uStack_25 = (undefined1)((uint)uVar1 >> 0x18);
  local_24 = (short)uVar2;
  bStack_22 = (byte)((uint)uVar2 >> 0x10);
  uStack_21 = (undefined1)((uint)uVar2 >> 0x18);
  local_31 = 0;
  local_2c = param_3 & 1;
  bVar6 = (param_3 & 4) == 0;
  if (*(char *)(param_1 + 0x37) != '\0') {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10);
    *(undefined4 *)(param_1 + 6) = uVar1;
    return 0;
  }
  uVar4 = FUN_004016d0(&local_28);
  if ((char)uVar4 != '\0') {
    return 0;
  }
  FUN_00433680(local_8);
  FUN_00401be0((short *)&local_28,local_8,(short *)&local_20);
  if (DAT_00512ab0 != '\0') {
    iVar5 = FUN_00431cf0();
    if (iVar5 == 0) {
      local_1c = local_20;
    }
  }
  cVar3 = FUN_0040a300((char *)&local_20,(char *)&local_28);
  if (cVar3 != '\0') {
LAB_00432d3a:
    if (DAT_005125e4 == '\0') {
LAB_00432d47:
      if (cVar3 != '\0') goto LAB_00432d55;
    }
    else {
LAB_00432d43:
      if ((param_3 & 2) != 0) goto LAB_00432d47;
    }
    FUN_00433a70((short *)&local_28);
  }
  else {
    if (DAT_005125e4 != '\0') goto LAB_00432d43;
    uVar4 = FUN_004016d0((ushort *)&local_20);
    if ((char)uVar4 != '\0') goto LAB_00432d3a;
    local_28 = (ushort)local_20;
    bStack_26 = (byte)((uint)local_20 >> 0x10);
    uStack_25 = (undefined1)((uint)local_20 >> 0x18);
    local_24 = (short)local_1c;
    bStack_22 = (byte)((uint)local_1c >> 0x10);
    uStack_21 = (undefined1)((uint)local_1c >> 0x18);
  }
LAB_00432d55:
  if (bVar6) {
    local_18 = CONCAT13(uStack_25,CONCAT12(bStack_26,local_28));
    local_14 = CONCAT13(uStack_21,CONCAT12(bStack_22,local_24));
    bStack_22 = bStack_22 & 0xf0;
    bStack_26 = bStack_26 & 0xf0;
    uVar4 = FUN_004016d0(&local_28);
    if ((char)uVar4 != '\0') {
      local_28 = (ushort)local_18;
      bStack_26 = (byte)((uint)local_18 >> 0x10);
      uStack_25 = (undefined1)((uint)local_18 >> 0x18);
      local_24 = (short)local_14;
      bStack_22 = (byte)((uint)local_14 >> 0x10);
      uStack_21 = (undefined1)((uint)local_14 >> 0x18);
    }
  }
  local_10 = FUN_00431ec0();
  if (local_2c == 0) {
    cVar3 = FUN_0040a300((char *)&local_28,(char *)&local_10);
    if (cVar3 != '\0') goto LAB_00432ef5;
  }
  FUN_0045aeb0(*(int *)(param_1 + 0x16),(short *)&local_28);
  FUN_004599a0(DAT_005125d4);
  if (DAT_00512ab0 == '\0') {
    DAT_00512d08 = 0;
  }
  else {
    FUN_00459870((short *)&local_28);
  }
  FUN_00458010((char *)(param_1 + 0x36),(undefined4 *)&local_28);
  FUN_00401700(&local_30);
  FUN_00401750(*(undefined **)(param_1 + 0x16));
  FUN_00408070();
  if (bVar6) {
    if (*(char *)(param_1 + 0xb) == '\0') {
      FUN_00457230(*(undefined **)(param_1 + 0x16),CONCAT11(uStack_25,bStack_26),local_28,'\0');
      FUN_004572b0(*(undefined **)(param_1 + 0x16),
                   CONCAT11(uStack_21,bStack_22) - CONCAT11(uStack_25,bStack_26),local_24 - local_28
                   ,'\x01');
    }
    else {
      FUN_0048f130(CONCAT11(uStack_25,bStack_26),local_28);
      FUN_0044bd00(CONCAT11(uStack_21,bStack_22) - CONCAT11(uStack_25,bStack_26),local_24 - local_28
                  );
      FUN_00458f20(*(int *)(param_1 + 0x16),(undefined2 *)(*(int *)(param_1 + 0x16) + 0x10));
    }
  }
  FUN_00401750(local_30);
  if (bVar6) {
    if (DAT_00512bed == '\0') {
      DAT_00512d28 = FUN_004ab840(DAT_00512ac6);
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10);
    *(undefined4 *)(param_1 + 6) = uVar1;
    FUN_00402190((short *)&DAT_005102ba,*(short *)(param_1 + 4) - _DAT_005102bc,
                 *(short *)(param_1 + 2) - _DAT_005102ba);
  }
  local_31 = 1;
LAB_00432ef5:
  FUN_00432fe0();
  return local_31;
}


