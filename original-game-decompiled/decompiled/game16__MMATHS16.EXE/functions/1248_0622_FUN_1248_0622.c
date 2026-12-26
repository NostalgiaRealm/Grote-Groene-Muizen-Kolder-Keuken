
/* ==== FUN_1248_0622 @ 1248:0622 ==== 
 * signature: undefined __stdcall16far FUN_1248_0622(void)
 * body: 1248:0622-1248:06aa;1248:06ac-1248:0724;1248:0726-1248:0799
 */

void __stdcall16far FUN_1248_0622(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10 [8];
  undefined4 local_8;
  int local_4;
  
  if (*(long *)((int)DAT_1610_2944 + 0x60) != 0) {
    FUN_1010_0742(local_10,unaff_SS,(int)param_3,(int)((ulong)param_3 >> 0x10));
    uVar2 = CREATEELLIPTICRGNINDIRECT(0x1010,local_10);
    unaff_CS = 0x1350;
    FUN_1350_1298(uVar2);
  }
  if (-1 < *(int *)((int)DAT_1610_2944 + 0x42)) {
    uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar3 = (int)DAT_1610_07f2;
    if (((*(int *)(iVar3 + 0x102) != 0) && (*(int *)(iVar3 + 0xe6) == 0)) &&
       (*(int *)(iVar3 + 0xe8) == 0)) {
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
      uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      uVar1 = *(undefined4 *)((int)DAT_1610_07f2 + 0x32);
      local_8 = uVar1;
      if ((DAT_1610_07f6 == DAT_1610_05b0) &&
         (((int)DAT_1610_2954 != 0 || (DAT_1610_2954._2_2_ != 0)))) {
        local_8._2_2_ = (int)((ulong)uVar1 >> 0x10);
        local_8._0_2_ = (int)uVar1;
        local_8 = CONCAT22(local_8._2_2_ >> ((byte)DAT_1610_2954 & 0x1f),
                           (int)local_8 >> (DAT_1610_2954._2_1_ & 0x1f));
      }
      if (*(char *)((int)DAT_1610_07f2 + 0x109) == '\0') {
        if ((1 < (int)local_8) || (1 < local_8._2_2_)) {
LAB_1248_0716:
          FUN_1248_022e(&param_1,unaff_SS);
          return;
        }
        iVar3 = FUN_11f8_0000();
        if (iVar3 != 0) goto LAB_1248_0716;
      }
      iVar3 = (int)param_2 + -1;
      param_2._2_2_ = param_2._2_2_ + -1;
      param_2 = CONCAT22(param_2._2_2_,iVar3);
      local_4 = FUN_1200_034c(0,0x168,(int)param_1,(int)((ulong)param_1 >> 0x10),iVar3,param_2._2_2_
                             );
      if (local_4 != 0) {
        uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        iVar3 = (int)DAT_1610_07f2;
        if (*(int *)(iVar3 + 0x3a) != *(int *)(iVar3 + 0x3e)) {
          *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(iVar3 + 0x3a);
          SETBKMODE(0x1200,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
        }
        if (*(int *)((int)DAT_1610_07f2 + 0x40) != 0) {
          FUN_1200_051c();
        }
        POLYLINE();
      }
      FUN_1200_0320();
    }
  }
  return;
}


