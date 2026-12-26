
/* ==== FUN_1340_0000 @ 1340:0000 ==== 
 * signature: undefined __stdcall16far FUN_1340_0000(void)
 * body: 1340:0000-1340:0010;1340:0012-1340:0034;1340:0036-1340:0121
 */

void __stdcall16far FUN_1340_0000(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined4 local_8;
  
                    /* Segment:    105
                       Offset:     00150280
                       Length:     392f
                       Min Alloc:  3930
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar2 = (int)DAT_1610_07f2;
  uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (DAT_1610_1454 == 0) {
    iVar3 = *(int *)(iVar2 + 0x36);
  }
  else {
    iVar3 = 0xd;
  }
  if (*(int *)(iVar2 + 0x38) != iVar3) {
    if (DAT_1610_1454 == 0) {
      *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar2 + 0x36);
    }
    else {
      *(undefined2 *)(iVar2 + 0x38) = 0xd;
    }
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
  }
  uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  uVar1 = *(undefined4 *)((int)DAT_1610_07f2 + 0x32);
  local_8 = uVar1;
  if ((DAT_1610_07f6 == DAT_1610_05b0) && (((int)DAT_1610_2954 != 0 || (DAT_1610_2954._2_2_ != 0))))
  {
    local_8._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_8._0_2_ = (int)uVar1;
    local_8 = CONCAT22(local_8._2_2_ >> ((byte)DAT_1610_2954 & 0x1f),
                       (int)local_8 >> (DAT_1610_2954._2_1_ & 0x1f));
  }
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(char *)((int)DAT_1610_07f2 + 0x109) == '\0') {
    if (((int)local_8 < 2) && (local_8._2_2_ < 2)) {
      iVar2 = FUN_11f8_0000();
      if (iVar2 == 0) goto LAB_1340_00b2;
    }
    FUN_1350_13a8((int)param_1,(int)((ulong)param_1 >> 0x10),(undefined4 *)param_2,uVar5);
    return;
  }
LAB_1340_00b2:
  uVar1 = ((undefined4 *)param_2)[1];
  iVar2 = FUN_1200_034c(0,param_1,(int)*param_2,(int)((ulong)*param_2 >> 0x10),(int)uVar1,
                        (int)((ulong)uVar1 >> 0x10));
  if (iVar2 != 0) {
    uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar2 = (int)DAT_1610_07f2;
    if (*(int *)(iVar2 + 0x3a) != *(int *)(iVar2 + 0x3e)) {
      *(undefined2 *)(iVar2 + 0x3e) = *(undefined2 *)(iVar2 + 0x3a);
      SETBKMODE(0x1200,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
    }
    if (*(int *)((int)DAT_1610_07f2 + 0x40) != 0) {
      FUN_1200_051c();
    }
    POLYLINE();
  }
  FUN_1200_0320();
  return;
}


