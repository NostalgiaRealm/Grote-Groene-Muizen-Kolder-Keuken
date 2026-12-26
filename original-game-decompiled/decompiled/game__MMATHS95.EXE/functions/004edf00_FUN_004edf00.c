
/* ==== FUN_004edf00 @ 004edf00 ==== 
 * signature: undefined1 __stdcall FUN_004edf00(short param_1, short param_2, char param_3)
 * body: 004edf00-004ee0d4
 */

undefined1 FUN_004edf00(short param_1,short param_2,char param_3)

{
  char *pcVar1;
  char *pcVar2;
  short *psVar3;
  short *psVar4;
  undefined4 uVar5;
  char cVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined1 uVar13;
  uint *local_1c;
  short local_18;
  short sStack_16;
  short local_14;
  short sStack_12;
  short local_8 [4];
  
  puVar11 = (uint *)0x0;
  puVar12 = (uint *)0x0;
  local_1c = (uint *)0x0;
  uVar8 = FUN_00420680(&param_1,'\0');
  if ((char)uVar8 == '\0') {
    return 0;
  }
  uVar8 = FUN_00420680(&param_2,'\0');
  if ((char)uVar8 == '\0') {
    return 0;
  }
  pcVar2 = (char *)(DAT_005125d4 + 0x5e8 + param_2 * 0x18);
  pcVar1 = (char *)(DAT_005125d4 + 0x5e8 + param_1 * 0x18);
  psVar3 = (short *)(DAT_005125d4 + 0xac8 + param_1 * 8);
  psVar4 = (short *)(DAT_005125d4 + 0xac8 + param_2 * 8);
  uVar8 = *(undefined4 *)(pcVar2 + 2);
  uVar5 = *(undefined4 *)(pcVar1 + 2);
  cVar6 = FUN_004c81d0(pcVar2);
  if (((cVar6 != '\x01') || ((pcVar2[1] & 0x3fU) != 8)) ||
     (puVar12 = FUN_004cefd0(uVar8,psVar4,'\0',(byte)pcVar2[1] >> 7,'\0'), puVar12 == (uint *)0x0))
  goto LAB_004ee041;
  local_1c = (uint *)FUN_0040f800();
  cVar6 = FUN_004c81d0(pcVar1);
  if ((cVar6 == '\x01') && ((pcVar1[1] & 0x3fU) == 8)) {
    local_18 = (short)uVar5;
    local_14 = (short)uVar8;
    if (local_14 == local_18) {
      sStack_16 = (short)((uint)uVar5 >> 0x10);
      sStack_12 = (short)((uint)uVar8 >> 0x10);
      cVar6 = '\x01';
      if (sStack_12 != sStack_16) goto LAB_004ee016;
    }
    else {
LAB_004ee016:
      cVar6 = '\0';
    }
    puVar11 = FUN_004cefd0(uVar5,psVar3,cVar6,(byte)pcVar1[1] >> 7,'\0');
    if (puVar11 != (uint *)0x0) goto LAB_004ee041;
  }
  puVar11 = (uint *)FUN_0040f800();
  FUN_0040e1c0((int *)puVar11,psVar3);
LAB_004ee041:
  if (param_3 == '\0') {
    if (puVar12 == (uint *)0x0) {
      uVar10 = FUN_004ab750((undefined4 *)psVar3,psVar4);
      uVar13 = (undefined1)uVar10;
    }
    else {
      FUN_00454c50((int *)puVar11,(int *)puVar12,(int *)local_1c);
      uVar9 = FUN_00408190((int *)local_1c);
      uVar13 = (undefined1)uVar9;
    }
  }
  else if (puVar12 == (uint *)0x0) {
    uVar7 = FUN_00401be0(psVar3,psVar4,local_8);
    uVar13 = (undefined1)uVar7;
  }
  else {
    FUN_00401b80((int *)puVar11,(int *)puVar12,(int *)local_1c);
    uVar9 = FUN_00408190((int *)local_1c);
    uVar13 = (char)uVar9 == '\0';
  }
  if (puVar12 != (uint *)0x0) {
    FUN_004cf240(uVar8,puVar12);
    FUN_004cf240(uVar5,puVar11);
    FUN_004100a0(local_1c);
  }
  return uVar13;
}


