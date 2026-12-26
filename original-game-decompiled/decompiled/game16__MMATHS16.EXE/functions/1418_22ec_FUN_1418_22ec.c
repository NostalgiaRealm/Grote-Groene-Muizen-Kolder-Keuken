
/* ==== FUN_1418_22ec @ 1418:22ec ==== 
 * signature: undefined __stdcall16far FUN_1418_22ec(void)
 * body: 1418:22ec-1418:233c;1418:233e-1418:2342;1418:2344-1418:249e;1418:24a0-1418:24bd
 */

int __stdcall16far FUN_1418_22ec(undefined4 *param_1,undefined2 param_2)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long local_12;
  char local_e;
  char local_d;
  char local_c;
  char local_b;
  undefined4 uStack_a;
  char *pcStack_6;
  
  *param_1 = 0;
  DAT_1610_2866 = 0;
  iVar2 = FUN_1488_0096();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_1078_1cfa(&local_12,unaff_SS,DAT_1610_2866);
  if (iVar2 != 0) goto LAB_1418_24a3;
  if (0x20d < local_12) {
    uStack_a._2_2_ = 10;
    pcStack_6 = (char *)0x0;
    uVar3 = FUN_1078_14be(10);
    *(int *)param_1 = (int)uVar3;
    *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar3 >> 0x10);
    iVar2 = FUN_1088_0204();
    if (iVar2 != 0) goto LAB_1418_24a3;
    iVar2 = FUN_1078_1ce4(0x200,DAT_1610_2866);
    if (iVar2 != 0) goto LAB_1418_24a3;
    iVar2 = FUN_1078_19ca(10,*(undefined4 *)*param_1,DAT_1610_2866);
    if (iVar2 != 0) goto LAB_1418_24a3;
    uStack_a = 0x20a;
    lVar1 = 0x20a;
    if (0x20a < local_12 + -1) {
      do {
        uStack_a = lVar1;
        iVar2 = FUN_1078_19ca(2,&local_e,unaff_SS,DAT_1610_2866);
        if (iVar2 != 0) goto LAB_1418_24a3;
        pcStack_6 = &local_e;
      } while (((local_e == '\0') && (local_d == '\0')) &&
              (uStack_a = uStack_a + 2, lVar1 = uStack_a, uStack_a < local_12 + -1));
    }
    iVar2 = FUN_1078_1ce4(uStack_a,DAT_1610_2866);
    if (iVar2 != 0) goto LAB_1418_24a3;
    iVar2 = FUN_1078_19ca(4,&local_e,unaff_SS,DAT_1610_2866);
    if (iVar2 != 0) goto LAB_1418_24a3;
    pcStack_6 = &local_e;
    if (((local_e == '\x11') && (local_d == '\x01')) ||
       (((local_e == '\0' && ((local_d == '\x11' && (local_c == '\x02')))) && (local_b == -1)))) {
      iVar2 = FUN_1078_1ce4(0x20a,DAT_1610_2866);
      if (iVar2 == 0) {
        uVar5 = 0x5049;
        uVar4 = 0x43540000;
        uVar3 = FUN_1018_045e(*param_1);
        FUN_10d8_065e(*(undefined4 *)*param_1,uVar3,uVar4,uVar5);
        return 0;
      }
      goto LAB_1418_24a3;
    }
  }
  iVar2 = 0x58;
LAB_1418_24a3:
  FUN_11c0_002e(DAT_1610_2866);
  FUN_10c0_10be(param_1,param_2);
  return iVar2;
}


