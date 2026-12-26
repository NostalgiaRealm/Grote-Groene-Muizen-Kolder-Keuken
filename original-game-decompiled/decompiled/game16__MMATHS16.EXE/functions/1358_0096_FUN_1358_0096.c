
/* ==== FUN_1358_0096 @ 1358:0096 ==== 
 * signature: undefined __stdcall16far FUN_1358_0096(void)
 * body: 1358:0096-1358:0118;1358:011a-1358:013c;1358:013e-1358:01ba;1358:01bc-1358:0225
 */

void __stdcall16far
FUN_1358_0096(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  if (*(long *)((int)DAT_1610_2944 + 0x60) != 0) {
    uVar1 = ((undefined4 *)param_3)[1];
    uVar2 = CREATEROUNDRECTRGN(unaff_CS,(int)param_1,(int)((ulong)param_1 >> 0x10),(int)uVar1,
                               (int)((ulong)uVar1 >> 0x10),(int)*param_3);
    unaff_CS = 0x1350;
    FUN_1350_1298(uVar2);
  }
  if (-1 < *(int *)((int)DAT_1610_2944 + 0x42)) {
    uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar3 = (int)DAT_1610_07f2;
    if (((*(int *)(iVar3 + 0x102) != 0) && (*(int *)(iVar3 + 0xe6) == 0)) &&
       (*(int *)(iVar3 + 0xe8) == 0)) {
      if (DAT_1610_07f6 != DAT_1610_05b0) {
        unaff_CS = 0x1300;
        iVar3 = FUN_1300_0aaa((undefined4 *)param_3,uVar5,*(undefined2 *)(iVar3 + 6));
        if (iVar3 != 0) {
          return;
        }
      }
      iVar3 = (int)DAT_1610_07f2;
      uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      if (DAT_1610_1454 == 0) {
        iVar4 = *(int *)(iVar3 + 0x36);
      }
      else {
        iVar4 = 0xd;
      }
      if (*(int *)(iVar3 + 0x38) != iVar4) {
        if (DAT_1610_1454 == 0) {
          *(undefined2 *)(iVar3 + 0x38) = *(undefined2 *)(iVar3 + 0x36);
        }
        else {
          *(undefined2 *)(iVar3 + 0x38) = 0xd;
        }
        SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
      }
      uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      uVar1 = *(undefined4 *)((int)DAT_1610_07f2 + 0x32);
      local_8 = uVar1;
      if ((DAT_1610_07f6 == DAT_1610_05b0) &&
         (((int)DAT_1610_2954 != 0 || (DAT_1610_2954._2_2_ != 0)))) {
        local_8._2_2_ = (int)((ulong)uVar1 >> 0x10);
        local_8._0_2_ = (int)uVar1;
        local_8 = CONCAT22(local_8._2_2_ >> ((byte)DAT_1610_2954 & 0x1f),
                           (int)local_8 >> (DAT_1610_2954._2_1_ & 0x1f));
      }
      uVar2 = (undefined2)((ulong)param_2 >> 0x10);
      if ((*(char *)((int)DAT_1610_07f2 + 0x109) == '\0') &&
         (((1 < (int)local_8 || (1 < local_8._2_2_)) || (iVar3 = FUN_11f8_0000(), iVar3 != 0)))) {
        FUN_1350_143b((int)param_2,uVar2,&param_4,unaff_SS);
        return;
      }
      puVar6 = (uint *)0x1348;
      iVar3 = FUN_1348_018e((int)param_2,uVar2,(int)param_4,(int)((ulong)param_4 >> 0x10),
                            (int)param_5,(int)((ulong)param_5 >> 0x10));
      if (iVar3 != 0) {
        uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        iVar4 = (int)DAT_1610_07f2;
        if (*(int *)(iVar4 + 0x3a) != *(int *)(iVar4 + 0x3e)) {
          *(undefined2 *)(iVar4 + 0x3e) = *(undefined2 *)(iVar4 + 0x3a);
          puVar6 = (uint *)&UINT_1610_1740;
          SETBKMODE(0x1348,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
        }
        if (*(int *)((int)DAT_1610_07f2 + 0x40) != 0) {
          puVar6 = (uint *)0x1200;
          FUN_1200_051c();
        }
        POLYLINE(puVar6,iVar3,(int)DAT_1610_0688,(int)((ulong)DAT_1610_0688 >> 0x10));
      }
      FUN_1200_0320();
    }
  }
  return;
}


