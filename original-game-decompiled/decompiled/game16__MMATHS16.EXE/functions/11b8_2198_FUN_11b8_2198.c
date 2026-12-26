
/* ==== FUN_11b8_2198 @ 11b8:2198 ==== 
 * signature: undefined __stdcall16far FUN_11b8_2198(void)
 * body: 11b8:2198-11b8:248d
 */

uint __stdcall16far FUN_11b8_2198(byte param_1,ulong *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined1 extraout_AH;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 local_36;
  undefined4 uStack_32;
  undefined1 local_2e [8];
  ulong local_26;
  ulong local_22;
  ulong local_1e;
  ulong local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  undefined1 local_7;
  uint local_6;
  uint local_4;
  
  local_16 = *param_2;
  local_12 = param_2[1];
  local_7 = 0;
  local_6 = (uint)((param_1 & 1) != 0);
  local_a = (uint)((param_1 & 2) == 0);
  local_4 = (uint)((param_1 & 4) == 0);
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  iVar6 = (int)param_4;
  if (*(char *)(iVar6 + 0x37) != '\0') {
    iVar1 = *(int *)(iVar6 + 0x16);
    uVar2 = *(undefined2 *)(iVar6 + 0x18);
    puVar5 = (undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar6 + 2) = *puVar5;
    *(undefined4 *)(iVar6 + 6) = *(undefined4 *)(iVar1 + 0x14);
LAB_11b8_2208:
    return (uint)puVar5 & 0xff00;
  }
  puVar5 = (undefined4 *)FUN_1010_0518(&local_16,unaff_SS);
  if ((char)puVar5 != '\0') goto LAB_11b8_2208;
  FUN_10d0_0174(local_2e,unaff_SS);
  FUN_1010_0b22(&local_1e,unaff_SS,local_2e,unaff_SS,&local_16,unaff_SS);
  if (*(char *)0x913c != '\0') {
    lVar8 = FUN_11b8_1160(&local_1e,unaff_SS);
    if (lVar8 == 0) {
      local_1a = local_1e;
    }
  }
  cVar3 = FUN_1048_07ca(&local_16,unaff_SS,&local_1e,unaff_SS);
  if ((cVar3 != '\0') || (DAT_1610_2e1e != '\0')) {
LAB_11b8_229e:
    if (((DAT_1610_2e1e != '\0') && (local_a != 0)) || (cVar3 == '\0')) {
      FUN_10d0_0530(&local_16,unaff_SS);
    }
  }
  else {
    cVar4 = FUN_1010_0518(&local_1e,unaff_SS);
    if (cVar4 != '\0') goto LAB_11b8_229e;
    local_16 = local_1e;
    local_12 = local_1a;
  }
  if (local_4 != 0) {
    local_26 = local_16;
    local_22 = local_12;
    local_12 = local_12 & 0xfff0ffff;
    local_16 = local_16 & 0xfff0ffff;
    cVar3 = FUN_1010_0518(&local_16,unaff_SS);
    if (cVar3 != '\0') {
      local_16 = local_26;
      local_12 = local_22;
    }
  }
  puVar5 = (undefined4 *)FUN_11b8_133c();
  local_36 = *puVar5;
  uStack_32 = puVar5[1];
  if (local_6 == 0) {
    cVar3 = FUN_1048_07ca(&local_36,unaff_SS,&local_16,unaff_SS);
    if (cVar3 != '\0') goto code_r0x11b82481;
  }
  FUN_1298_0908(&local_16,unaff_SS,*(undefined4 *)(iVar6 + 0x16));
  FUN_1290_0156(DAT_1610_29f8);
  if (*(char *)0x913c == '\0') {
    DAT_1610_2a18 = 0;
  }
  else {
    FUN_1290_0056(&local_16,unaff_SS);
  }
  FUN_1280_0fac(&local_16,unaff_SS,CONCAT22(uVar7,iVar6 + 0x36));
  FUN_1010_0546(&local_e,unaff_SS);
  FUN_1010_0592(*(undefined4 *)(iVar6 + 0x16));
  FUN_1040_0edc();
  if (local_4 != 0) {
    if (*(char *)(iVar6 + 0xb) == '\0') {
      FUN_1278_1638(0,local_16,*(undefined4 *)(iVar6 + 0x16));
      FUN_1278_16cc(1,(int)local_12 - (int)local_16,local_12._2_2_ - local_16._2_2_,
                    *(undefined4 *)(iVar6 + 0x16));
    }
    else {
      FUN_1368_0318(local_16);
      FUN_10f0_19a8((int)local_12 - (int)local_16,local_12._2_2_ - local_16._2_2_);
      FUN_1288_0b00(*(int *)(iVar6 + 0x16) + 0x10,*(undefined2 *)(iVar6 + 0x18),
                    *(int *)(iVar6 + 0x16),*(undefined2 *)(iVar6 + 0x18));
    }
  }
  FUN_1010_0592(local_e);
  if (local_4 != 0) {
    if (DAT_1610_2e1c == '\0') {
      DAT_1610_2e1d = FUN_1420_0c18(*(undefined4 *)0x9152);
    }
    iVar1 = *(int *)(iVar6 + 0x16);
    uVar2 = *(undefined2 *)(iVar6 + 0x18);
    *(undefined4 *)(int *)(iVar6 + 2) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar6 + 6) = *(undefined4 *)(iVar1 + 0x14);
    FUN_1018_00f6(*(int *)(iVar6 + 2) - *(int *)0x96b8,*(int *)(iVar6 + 4) - *(int *)0x96ba,0x96b8,
                  0x1608);
  }
  local_7 = 1;
code_r0x11b82481:
  FUN_11b8_254e();
  return CONCAT11(extraout_AH,local_7);
}


