
/* ==== FUN_1578_0178 @ 1578:0178 ==== 
 * signature: undefined __stdcall16far FUN_1578_0178(void)
 * body: 1578:0178-1578:01d0;1578:01d2-1578:0236;1578:0252-1578:029c;1578:029e-1578:035a
 */

void __stdcall16far FUN_1578_0178(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  undefined2 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 local_8;
  undefined2 local_4;
  
  cVar2 = FUN_1148_088a();
  if (cVar2 == '\0') {
    return;
  }
  local_e = CONCAT22((int)param_4,(undefined2)param_3);
  local_10 = (undefined2)param_2;
  local_12 = (undefined2)param_1;
  FUN_1368_0576(&local_1e,unaff_SS,(undefined2)param_1,(undefined2)param_2,local_e);
  local_8 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar4 = (int)DAT_1610_29f8;
  if (*(char *)(iVar4 + 0x16fb) == '\0') {
    pcVar3 = (char *)(param_5 * 0x18 + iVar4 + -0x48);
  }
  else {
    pcVar3 = (char *)(param_5 * 0x18 + iVar4 + 0x5e8);
  }
  *(int *)(pcVar3 + 0xe) = local_1c;
  *(int *)(pcVar3 + 0xc) = local_1e;
  *(int *)(pcVar3 + 0x12) = local_18 - local_1c;
  *(int *)(pcVar3 + 0x10) = local_1a - local_1e;
  if (*pcVar3 == '\x10') {
    lVar6 = FUN_1010_02c0(*(undefined4 *)(pcVar3 + 2));
    local_4 = (undefined2)((ulong)lVar6 >> 0x10);
    iVar4 = (int)lVar6;
    if (lVar6 != 0) {
      switch(*(undefined1 *)(iVar4 + 0xe)) {
      case 1:
      case 0xd:
        local_16 = *(undefined4 *)(iVar4 + 0x2e);
        FUN_1090_0000(&local_1e,unaff_SS,iVar4 + 0x1e,local_4,&local_16,unaff_SS);
        *(undefined4 *)(pcVar3 + 0xc) = local_16;
        break;
      case 2:
      case 9:
      case 10:
        *(int *)(pcVar3 + 0xe) = *(int *)(pcVar3 + 0xe) + *(int *)(pcVar3 + 0x12) / 2;
        *(int *)(pcVar3 + 0xc) = *(int *)(pcVar3 + 0xc) + *(int *)(pcVar3 + 0x10) / 2;
      }
      goto switchD_1578_0232_caseD_3;
    }
  }
  if (*pcVar3 == '\x05') {
    if ((param_4 < param_2) && (param_3 < param_1)) {
      return;
    }
    if ((param_2 < param_4) && (param_1 < param_3)) {
      return;
    }
    *pcVar3 = '\x06';
  }
  else if (*pcVar3 == '\x06') {
    if ((param_4 < param_2) && (param_1 < param_3)) {
      return;
    }
    if ((param_2 < param_4) && (param_3 < param_1)) {
      return;
    }
    *pcVar3 = '\x05';
  }
switchD_1578_0232_caseD_3:
  FUN_1210_0268(0x70001,pcVar3 + 1,local_8);
  cVar2 = FUN_1020_0f0a();
  if (cVar2 != '\0') {
    uVar1 = *(undefined2 *)(pcVar3 + 0xe);
    uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar4 = (int)DAT_1610_29f8;
    *(undefined2 *)(iVar4 + param_5 * 4 + 0x12ec) = *(undefined2 *)(pcVar3 + 0xc);
    *(undefined2 *)(iVar4 + param_5 * 4 + 0x12ee) = uVar1;
  }
  return;
}


