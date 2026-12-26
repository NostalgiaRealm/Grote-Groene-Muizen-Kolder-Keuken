
/* ==== FUN_12d8_0dc0 @ 12d8:0dc0 ==== 
 * signature: undefined __stdcall16far FUN_12d8_0dc0(void)
 * body: 12d8:0dc0-12d8:0f08;12d8:0f0a-12d8:0fa9
 */

bool __stdcall16far FUN_12d8_0dc0(undefined4 param_1,undefined2 param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined2 uVar11;
  undefined4 local_11c;
  char local_118 [260];
  undefined2 local_14;
  char *local_12;
  int local_c;
  char *local_a;
  long *local_6;
  
  local_14 = SETERRORMODE();
  puVar9 = (uint *)&UINT_1610_1740;
  GETWINDOWSDIRECTORY((uint *)&UINT_1610_1740,0x104,local_118);
  pcVar7 = local_118;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = local_118 + (uVar4 - 2);
  if (*pcVar7 != '\\') {
    local_118[uVar4 - 1] = '\\';
    pcVar7 = local_118 + uVar4;
    *pcVar7 = '\0';
  }
  local_c = *(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c);
  local_6 = (long *)(local_c * 0x204 + 0x7560);
  local_a = (char *)(local_c * 0x204 + (int)param_1 + 0x24);
  iVar6 = 0;
  local_12 = pcVar7;
  do {
    if (*(long *)((int)param_1 + 0x18) <= (long)local_c) break;
    uVar4 = 0xffff;
    pcVar7 = local_a;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar7 + -uVar4;
    pcVar8 = local_12;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 2;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar2 = *pcVar1;
    }
    pcVar7 = (char *)&DAT_1610_0c96;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar7 + -uVar4;
    iVar6 = -1;
    pcVar8 = local_12;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    pcVar8 = pcVar8 + -1;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 2;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar2 = *pcVar1;
    }
    pcVar7 = (char *)CONCAT11((char)((uint)local_a >> 8) + '\x01',(char)local_a);
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar7 + -uVar4;
    iVar6 = -1;
    pcVar8 = local_12;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    pcVar8 = pcVar8 + -1;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 2;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar2 = *pcVar1;
    }
    iVar6 = FUN_1008_1838(puVar9,local_118);
    puVar9 = (uint *)&UINT_1610_1740;
    iVar3 = _LCREAT(0x1008,0,local_118);
    if (iVar3 != -1) {
      local_11c = (long *)CONCAT22(DAT_1610_20ac,local_6);
      uVar11 = param_2;
      lVar10 = _LLSEEK((uint *)&UINT_1610_1740,0,*local_6);
      if (lVar10 != -1) {
        iVar6 = FUN_12d8_03ae(local_6[0x81] - *local_11c,iVar3,param_2);
      }
      puVar9 = (uint *)&UINT_1610_1740;
      _LCLOSE((uint *)&UINT_1610_1740,iVar3,uVar11);
      if (iVar6 != 0) {
        puVar9 = (uint *)0x1008;
        FUN_1008_1870((uint *)&UINT_1610_1740);
      }
    }
    local_6 = local_6 + 0x81;
    local_a = local_a + 0x204;
    local_c = local_c + 1;
  } while (iVar6 == 0);
  if (iVar6 != 0) {
    FUN_1600_44f6(local_118,unaff_SS,0xd);
  }
  SETERRORMODE();
  return iVar6 == 0;
}


