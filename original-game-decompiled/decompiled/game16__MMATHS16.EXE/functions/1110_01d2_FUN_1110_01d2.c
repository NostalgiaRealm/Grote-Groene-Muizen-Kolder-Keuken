
/* ==== FUN_1110_01d2 @ 1110:01d2 ==== 
 * signature: undefined __stdcall16far FUN_1110_01d2(void)
 * body: 1110:01d2-1110:0214;1110:0216-1110:0264;1110:0266-1110:027c;1110:027e-1110:02a2;1110:02a4-1110:02f2;1110:02f4-1110:039a
 */

uint __stdcall16far FUN_1110_01d2(char param_1,uint param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint extraout_DX;
  uint extraout_DX_00;
  uint uVar6;
  undefined2 unaff_SS;
  undefined1 local_2e [26];
  uint local_14;
  uint local_12;
  undefined2 local_e;
  ulong local_c;
  int local_8;
  undefined2 *local_6;
  
  local_8 = 0;
  uVar5 = 0;
  local_6 = (undefined2 *)0x0;
  if (0 < param_3) {
    iVar2 = param_3 * 0x18 + (int)param_4;
    local_e = param_4._2_2_;
    if (param_2 == 0x18) {
      cVar1 = FUN_1020_0f0a();
      if (cVar1 == '\0') goto LAB_1110_0309;
      if ((*(int *)((int)DAT_1610_29f0 + 0x378) == param_3) && (DAT_1610_0d6e == 0x1d)) {
        uVar4 = extraout_DX_00;
        uVar3 = FUN_1310_0a4e();
        uVar6 = (DAT_1610_2b5a - DAT_1610_2b52) - (uint)(DAT_1610_2b58 < DAT_1610_2b50);
        if ((uVar4 < uVar6) || ((uVar4 <= uVar6 && (uVar3 < DAT_1610_2b58 - DAT_1610_2b50))))
        goto LAB_1110_02f4;
        local_8 = 0x20;
      }
      else {
LAB_1110_02f4:
        local_8 = 0x1d;
      }
      local_6 = &DAT_1608_70d4;
      DAT_1610_0d6e = local_8;
    }
    else if (param_2 < 0x19) {
      if ((char)param_2 == '\x01') {
        cVar1 = FUN_1020_0f0a();
        if (cVar1 != '\0') {
          if ((*(int *)((int)DAT_1610_29f0 + 0x378) == param_3) && (DAT_1610_0d6e == 0x19)) {
            uVar4 = extraout_DX;
            uVar3 = FUN_1310_0a4e();
            uVar6 = (DAT_1610_2b5a - DAT_1610_2b52) - (uint)(DAT_1610_2b58 < DAT_1610_2b50);
            if ((uVar4 < uVar6) || ((uVar4 <= uVar6 && (uVar3 < DAT_1610_2b58 - DAT_1610_2b50))))
            goto LAB_1110_0266;
            DAT_1610_0d6e = 0x1c;
          }
          else {
LAB_1110_0266:
            DAT_1610_0d6e = 0x19;
          }
          local_6 = &DAT_1608_70d4;
          local_8 = DAT_1610_0d6e;
        }
      }
      else if ((char)param_2 == '\x04') {
        cVar1 = FUN_1020_0f0a();
        if (cVar1 != '\0') {
          local_8 = 0x25;
        }
        local_6 = &DAT_1608_70d4;
      }
    }
LAB_1110_0309:
    if (local_8 != 0) {
      FUN_1010_0db0(local_2e,unaff_SS,param_4,local_6,local_8,param_3);
      uVar5 = (ulong)(local_12 | local_14);
      if ((local_12 | local_14) != 0) goto LAB_1110_032f;
    }
    uVar5 = *(ulong *)(iVar2 + 0x5ee);
    local_c = uVar5;
    if (*(int *)(iVar2 + 0x5f0) != 0) {
      uVar4 = FUN_1060_0d0e();
      uVar5 = (ulong)uVar4;
      if ((char)uVar4 != '\0') goto LAB_1110_032f;
    }
    if ((*(char *)(iVar2 + 0x5e8) == '\x10') &&
       (uVar5 = *(ulong *)(iVar2 + 0x5ea), local_c = uVar5, *(int *)(iVar2 + 0x5ec) != 0)) {
      uVar4 = FUN_1060_0d0e();
      uVar5 = (ulong)uVar4;
      if ((char)uVar4 != '\0') goto LAB_1110_032f;
    }
  }
  uVar4 = (uint)uVar5;
  if (param_1 != '\0') {
    uVar4 = FUN_1038_008c(param_2);
    uVar5 = (ulong)uVar4;
    if ((char)uVar4 != '\0') {
LAB_1110_032f:
      return (uint)CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
  return uVar4 & 0xff00;
}


