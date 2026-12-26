
/* ==== FUN_1590_0292 @ 1590:0292 ==== 
 * signature: undefined __stdcall16far FUN_1590_0292(void)
 * body: 1590:0292-1590:032a;1590:032c-1590:04ce;1590:04d0-1590:04f3
 */

undefined4 * __stdcall16far FUN_1590_0292(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  uint *puVar8;
  code *pcVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  code *local_34;
  code *local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint *local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_14;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar7 = 0x1610;
  local_14 = 0;
  local_18 = (undefined4 *)0x0;
  local_1c = *(undefined4 *)
              ((int)*(undefined4 *)*(undefined4 *)0x8864 + *(int *)((int)*param_1 + 0xc) * 0x10 +
              0x1c);
  puVar8 = (uint *)FUN_1010_0446(0,0,local_1c);
  local_1e = (undefined2)((ulong)puVar8 >> 0x10);
  puVar1 = (uint *)puVar8;
  if (puVar1[1] == 0) {
    uVar13 = 0x1608;
    uVar12 = 0x5a03;
    puVar10 = (uint *)0xa;
    uVar11 = 0;
    puVar6 = (uint *)&UINT_1610_1740;
    uVar2 = FINDRESOURCE();
    if (uVar2 == 0) goto LAB_1590_04ad;
    uVar13 = (ulong)*puVar1;
    iVar3 = SIZEOFRESOURCE((uint *)&UINT_1610_1740,uVar2);
    local_6 = (long)iVar3;
    uVar12 = *puVar1;
    puVar10 = (uint *)&UINT_1610_1740;
    puVar6 = (uint *)&UINT_1610_1740;
    uVar4 = LOADRESOURCE((uint *)&UINT_1610_1740,uVar2);
    uVar11 = uVar2;
    local_14 = uVar4;
    if (uVar4 == 0) goto LAB_1590_04ad;
    puVar10 = (uint *)&UINT_1610_1740;
    local_12 = LOCKRESOURCE((uint *)&UINT_1610_1740,uVar4,uVar12,uVar13);
  }
  else {
    local_24 = (code *)GETPROCADDRESS(0x1010,0x5a0e,0x1608);
    uVar13 = (ulong)puVar1[2];
    local_28 = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,0x5a26,0x1608);
    uVar12 = puVar1[2];
    local_2c = (code *)GETPROCADDRESS();
    uVar4 = puVar1[2];
    local_30 = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,0x5a50,0x1608);
    puVar10 = (uint *)puVar1[2];
    puVar6 = (uint *)&UINT_1610_1740;
    pcVar9 = (code *)GETPROCADDRESS();
    local_32 = (code *)((ulong)pcVar9 >> 0x10);
    local_34 = (code *)pcVar9;
    uVar11 = uVar4;
    if ((((local_24 == (code *)0x0) || (local_28 == (code *)0x0)) || (local_2c == (code *)0x0)) ||
       ((local_30 == (code *)0x0 || (pcVar9 == (code *)0x0)))) goto LAB_1590_04ad;
    iVar3 = (*(code *)local_24)((uint *)&UINT_1610_1740,*puVar1,puVar10,uVar4,uVar12);
    uVar11 = uVar4;
    if (iVar3 == 0) goto LAB_1590_04ad;
    iVar3 = (*(code *)local_28)();
    local_6 = (long)iVar3;
    local_14 = (*(code *)local_2c)();
    uVar11 = uVar4;
    if (local_14 == 0) goto LAB_1590_04ad;
    local_12 = (*(code *)local_30)((uint *)&UINT_1610_1740,local_14);
  }
  local_6 = local_6 + -1;
  puVar6 = (uint *)0x1068;
  local_18 = (undefined4 *)FUN_1068_082c();
  uVar11 = uVar4;
  if (local_18 != (undefined4 *)0x0) {
    local_a = (char *)*local_18;
    FUN_1120_0d42(local_6,local_a,local_12);
    local_e = 0;
    iVar3 = (int)local_6 + -1;
    local_6._2_2_ = local_6._2_2_ - (uint)((int)local_6 == 0);
    local_6 = CONCAT22(local_6._2_2_,iVar3);
    if ((-1 < local_6._2_2_) && ((0 < local_6._2_2_ || (iVar3 != 0)))) {
      pcVar5 = (char *)local_a;
      do {
        uVar7 = unaff_SS;
        local_20 = puVar1;
        if (*pcVar5 == '\0') {
          if (pcVar5[1] == '\0') {
            *pcVar5 = '\r';
            break;
          }
          *pcVar5 = '\r';
        }
        pcVar5 = pcVar5 + 1;
        local_e = local_e + 1;
      } while (local_e < local_6);
    }
    puVar6 = (uint *)0x1078;
    FUN_1078_0c6e();
    uVar11 = uVar4;
  }
LAB_1590_04ad:
  if (puVar1[1] == 0) {
    if (local_14 != 0) {
      GLOBALUNLOCK(puVar6,local_14);
      FREERESOURCE();
    }
  }
  else if (local_14 != 0) {
    (*local_34)(puVar6,local_14,puVar10,uVar11,uVar12,uVar13);
  }
  FUN_1010_0474(0,local_1c);
  return local_18;
}


