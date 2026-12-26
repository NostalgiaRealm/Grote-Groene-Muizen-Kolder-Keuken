
/* ==== FUN_1418_24be @ 1418:24be ==== 
 * signature: undefined __stdcall16far FUN_1418_24be(void)
 * body: 1418:24be-1418:256a
 */

int __stdcall16far FUN_1418_24be(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long local_6;
  
  iVar1 = FUN_1078_1cfa(&local_6,unaff_SS,DAT_1610_2866);
  if (iVar1 == 0) {
    FUN_1218_0a96(local_6 + -0x200,param_1,param_2);
    iVar1 = FUN_1088_0204();
    if (iVar1 == 0) {
      iVar1 = FUN_1078_1ce4(0x200,DAT_1610_2866);
      if (iVar1 == 0) {
        iVar1 = FUN_1078_19ca(local_6 + -0x200,*(undefined4 *)*param_1,DAT_1610_2866);
        if (iVar1 == 0) {
          uVar4 = 0x5049;
          uVar3 = 0x43540000;
          uVar2 = FUN_1018_045e(*param_1);
          FUN_10d8_065e(*(undefined4 *)*param_1,uVar2,uVar3,uVar4);
        }
      }
    }
  }
  return iVar1;
}


