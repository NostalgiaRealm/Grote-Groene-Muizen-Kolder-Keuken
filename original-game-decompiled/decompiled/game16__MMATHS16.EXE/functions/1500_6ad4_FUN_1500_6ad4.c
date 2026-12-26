
/* ==== FUN_1500_6ad4 @ 1500:6ad4 ==== 
 * signature: undefined __stdcall16far FUN_1500_6ad4(void)
 * body: 1500:6ad4-1500:6c63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1500_6ad4(long param_1)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  undefined2 unaff_SS;
  int iVar6;
  undefined2 uVar7;
  int local_16;
  int iStack_14;
  int local_10;
  long local_e;
  int local_6;
  
  local_e = 0;
  plVar5 = (long *)0x87d8;
  local_10 = 0x1608;
  uVar7 = 0x1610;
  if (_DAT_1608_87d8 != param_1) {
    iVar6 = 0x1608;
    do {
      do {
        local_e = plVar5[1];
        local_16 = (int)*(undefined4 *)*(undefined4 *)0x8774;
        iStack_14 = (int)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
        plVar5 = (long *)(local_16 + (int)*plVar5);
        iVar6 = iStack_14;
      } while ((int)*plVar5 != (int)param_1);
    } while (*(int *)((int)plVar5 + 2) != param_1._2_2_);
    local_10 = iStack_14;
    uVar7 = unaff_SS;
  }
  local_e = local_e + -8;
  lVar3 = local_e;
  while( true ) {
    lVar2 = *plVar5;
    if (*(int *)((int)plVar5 + 0x12) != 0 || (int)plVar5[4] != 0) {
      FUN_1058_0eea((int)plVar5[4],*(int *)((int)plVar5 + 0x12));
    }
    FUN_1500_6a50(lVar3,lVar2);
    if (lVar2 < 0) break;
    piVar4 = (int *)*(undefined4 *)0x8774;
    local_10 = ((int *)piVar4)[1];
    local_6 = (int)lVar2;
    plVar5 = (long *)(*piVar4 + local_6);
    lVar3 = lVar2;
  }
  plVar5 = (long *)0x87d8;
  local_10 = 0x1608;
  if (_DAT_1608_87d8 != param_1) {
    local_10 = 0x1608;
    do {
      lVar3 = *plVar5;
      *plVar5 = *plVar5 - local_e;
      plVar5[1] = plVar5[1] - local_e;
      plVar5[2] = plVar5[2] - local_e;
      local_10 = ((int *)DAT_1608_8774)[1];
      local_6 = (int)lVar3;
      plVar5 = (long *)(*DAT_1608_8774 + local_6);
      uVar7 = unaff_SS;
    } while (*plVar5 != param_1);
  }
  *plVar5 = -1;
  plVar5[4] = 0;
  *(undefined2 *)((int)plVar5 + 0x16) = *(undefined2 *)0x87be;
  *(undefined1 *)(plVar5 + 9) = 0;
  uVar1 = *(undefined2 *)&DAT_1610_215a;
  *(long *)0x877c = *(long *)0x877c - local_e;
  piVar4 = (int *)*(undefined4 *)0x8774;
  FUN_1120_0d42(*(undefined4 *)0x877c,*piVar4,((int *)piVar4)[1],*piVar4 + (int)local_e,
                ((int *)piVar4)[1]);
  return (int)local_e;
}


