
/* ==== FUN_12b0_0e12 @ 12b0:0e12 ==== 
 * signature: undefined __stdcall16far FUN_12b0_0e12(void)
 * body: 12b0:0e12-12b0:0f17
 */

int __stdcall16far FUN_12b0_0e12(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint *unaff_CS;
  uint *puVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar4 = CONCAT22(local_4,local_6);
  local_8 = 0;
  if (DAT_1610_05c2 == 0) {
    iVar6 = 0x60;
    puVar3 = (uint *)0x1078;
    DAT_1610_05c2 = FUN_1078_0e9c(0x60,0x420000);
    if (DAT_1610_05c2 == 0) goto LAB_12b0_0eff;
    DAT_1610_05c4 = 0x10;
    unaff_CS = puVar3;
  }
  puVar3 = (uint *)&UINT_1610_1740;
  iVar6 = 0xe4d;
  lVar4 = GLOBALLOCK(unaff_CS,DAT_1610_05c2);
  iVar1 = (int)lVar4;
  if (lVar4 == 0) goto LAB_12b0_0eff;
  local_a = FUN_12b0_0752(lVar4);
  iVar6 = iVar1;
  if (local_a == -1) {
    GLOBALUNLOCK((uint *)&UINT_1610_1740,DAT_1610_05c2);
    lVar4 = 0;
    puVar3 = (uint *)0x1220;
    iVar6 = DAT_1610_05c2;
    iVar1 = FUN_1220_09b6(0x42,(DAT_1610_05c4 + 0x10) * 6,0,DAT_1610_05c2);
    if (iVar1 == 0) goto LAB_12b0_0eff;
    local_a = DAT_1610_05c4;
    DAT_1610_05c4 = DAT_1610_05c4 + 0x10;
    puVar3 = (uint *)&UINT_1610_1740;
    iVar6 = DAT_1610_05c2;
    lVar4 = GLOBALLOCK();
    if (lVar4 == 0) goto LAB_12b0_0eff;
  }
  local_4 = (undefined2)((ulong)lVar4 >> 0x10);
  puVar3 = (uint *)0x1078;
  local_8 = FUN_1078_0e9c(0x34,0x420000);
  if (local_8 != 0) {
    *(int *)((int)lVar4 + local_a * 6) = local_8;
    puVar3 = (uint *)&UINT_1610_1740;
    uVar5 = GETTICKCOUNT();
    uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
    *param_1 = (int)uVar5;
    ((undefined2 *)param_1)[1] = uVar2;
    iVar1 = (int)lVar4 + local_a * 6;
    *(undefined2 *)(iVar1 + 2) = *param_1;
    *(undefined2 *)(iVar1 + 4) = uVar2;
  }
LAB_12b0_0eff:
  if (lVar4 != 0) {
    GLOBALUNLOCK(puVar3,DAT_1610_05c2,iVar6);
  }
  return local_8;
}


