
/* ==== FUN_1328_13aa @ 1328:13aa ==== 
 * signature: undefined __stdcall16far FUN_1328_13aa(void)
 * body: 1328:13aa-1328:143e;1328:1440-1328:1525
 */

void __stdcall16far
FUN_1328_13aa(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  iVar7 = (int)param_6;
  if (*(int *)(iVar7 + 0x38) != 0) {
    if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
      FUN_1360_046a();
    }
    iVar2 = DAT_1610_07f6;
    iVar3 = param_5._2_2_ - param_4._2_2_;
    iVar4 = (int)param_5 - (int)param_4;
    iVar5 = param_3._2_2_ - param_2._2_2_;
    iVar6 = (int)param_3 - (int)param_2;
    if ((((param_1 == 0x8800c6) && (iVar3 == iVar5)) && (iVar4 == iVar6)) &&
       (*(char *)((int)DAT_1610_07f2 + 0x108) != '\x01')) {
      FUN_1328_10cc((int)param_4,param_4._2_2_,(int)param_5,param_5._2_2_,iVar7,uVar8,(int)param_2,
                    param_2._2_2_,param_3,DAT_1610_07f6);
      return;
    }
    uVar9 = FUN_10f0_0e06(0x56e,0x1610);
    SETTEXTCOLOR(0x10f0,uVar9);
    uVar9 = FUN_10f0_0e06(0x574,0x1610);
    SETBKCOLOR(0x10f0,uVar9);
    *(undefined4 *)((int)DAT_1610_07f2 + 0xf6) = 0xffff;
    *(undefined4 *)((int)DAT_1610_07f2 + 0xfe) = 0xffff;
    uVar1 = *(undefined2 *)(iVar7 + 0x36);
    if (iVar2 == DAT_1610_05b0) {
      FUN_1328_0f30(param_1,(int)param_2,param_2._2_2_,(int)param_3,param_3._2_2_,(int)param_4,
                    param_4._2_2_,(int)param_5,param_5._2_2_,uVar1,*(undefined2 *)(iVar7 + 0x38));
      return;
    }
    iVar7 = FUN_1060_0db4(*(undefined2 *)(iVar7 + 0x38),uVar1);
    if (iVar7 != 0) {
      if ((iVar3 == iVar5) && (iVar4 == iVar6)) {
        BITBLT();
      }
      else {
        STRETCHBLT(0x1060,param_1,iVar4,iVar3,(int)param_4,param_4._2_2_,uVar1,iVar6,iVar5,
                   (int)param_2,param_2._2_2_);
      }
    }
    FUN_1060_0db4(iVar7,uVar1);
  }
  return;
}


