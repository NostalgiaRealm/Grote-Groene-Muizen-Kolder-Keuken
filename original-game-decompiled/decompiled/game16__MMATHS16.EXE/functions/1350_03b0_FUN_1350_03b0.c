
/* ==== FUN_1350_03b0 @ 1350:03b0 ==== 
 * signature: undefined __stdcall16far FUN_1350_03b0(void)
 * body: 1350:03b0-1350:04b8;1350:04ba-1350:052f
 */

void __stdcall16far FUN_1350_03b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  uint *puVar6;
  uint *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 local_12;
  int local_c;
  uint local_a;
  int local_8;
  int *local_6;
  undefined2 local_4;
  
  if (*(long *)((int)DAT_1610_2944 + 100) != 0) {
    piVar1 = (int *)*param_1;
    local_4 = (undefined2)((ulong)piVar1 >> 0x10);
    uVar3 = *piVar1 - 10U >> 2;
    local_6 = (int *)piVar1 + 5;
    unaff_CS = (uint *)0x1090;
    FUN_1090_02b0((int)*(undefined4 *)local_6,(int)((ulong)*(undefined4 *)local_6 >> 0x10));
    if (1 < uVar3) {
      iVar4 = uVar3 - 1;
      piVar2 = local_6;
      local_a = uVar3;
      local_8 = iVar4;
      do {
        piVar2 = piVar2 + 2;
        unaff_CS = (uint *)0x11f8;
        FUN_11f8_05e4((int)*(undefined4 *)piVar2,(int)((ulong)*(undefined4 *)piVar2 >> 0x10));
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  if (-1 < *(int *)((int)DAT_1610_2944 + 0x42)) {
    uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar4 = (int)DAT_1610_07f2;
    if (((*(int *)(iVar4 + 0x102) != 0) && (*(int *)(iVar4 + 0xe6) == 0)) &&
       (*(int *)(iVar4 + 0xe8) == 0)) {
      puVar6 = unaff_CS;
      if (*(int *)(iVar4 + 0x36) != *(int *)(iVar4 + 0x38)) {
        *(undefined2 *)(iVar4 + 0x38) = *(undefined2 *)(iVar4 + 0x36);
        puVar6 = (uint *)&UINT_1610_1740;
        SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
      }
      uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar4 = (int)DAT_1610_07f2;
      uVar8 = *(undefined4 *)(iVar4 + 0x32);
      local_12 = uVar8;
      if ((DAT_1610_07f6 == DAT_1610_05b0) &&
         (((int)DAT_1610_2954 != 0 || (DAT_1610_2954._2_2_ != 0)))) {
        local_12._2_2_ = (int)((ulong)uVar8 >> 0x10);
        local_12._0_2_ = (int)uVar8;
        local_12 = CONCAT22(local_12._2_2_ >> ((byte)DAT_1610_2954 & 0x1f),
                            (int)local_12 >> (DAT_1610_2954._2_1_ & 0x1f));
      }
      if (((1 < (int)local_12) || (1 < local_12._2_2_)) && (*(char *)(iVar4 + 0x109) == '\0')) {
        FUN_1350_1306((undefined4 *)param_1,param_1._2_2_);
        return;
      }
      puVar7 = puVar6;
      if (*(int *)(iVar4 + 0x3a) != *(int *)(iVar4 + 0x3e)) {
        *(undefined2 *)(iVar4 + 0x3e) = *(undefined2 *)(iVar4 + 0x3a);
        puVar7 = (uint *)&UINT_1610_1740;
        SETBKMODE(puVar6,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
      }
      if (*(int *)((int)DAT_1610_07f2 + 0x40) != 0) {
        puVar7 = (uint *)0x1200;
        FUN_1200_051c();
      }
      uVar5 = FUN_1350_016e(&local_c,unaff_SS,(undefined4 *)param_1,param_1._2_2_);
      if (local_c != 0) {
        uVar8 = GLOBALLOCK(puVar7,local_c);
        local_4 = (undefined2)((ulong)uVar8 >> 0x10);
        iVar4 = DAT_1610_07f6;
        POLYLINE((uint *)&UINT_1610_1740,uVar5,uVar8);
        GLOBALUNLOCK((uint *)&UINT_1610_1740,local_c,iVar4);
        FUN_10c0_079a(local_c);
      }
    }
  }
  return;
}


