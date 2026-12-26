
/* ==== FUN_1418_2248 @ 1418:2248 ==== 
 * signature: undefined __stdcall16far FUN_1418_2248(void)
 * body: 1418:2248-1418:22c6
 */

int __stdcall16far FUN_1418_2248(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_1078_1ce4(0x200,DAT_1610_2866);
  if (iVar1 == 0) {
    FUN_1218_0a96(10,param_1,param_2);
    iVar1 = FUN_1088_0204();
    if (iVar1 == 0) {
      iVar1 = FUN_1078_19ca(10,*(undefined4 *)*param_1,DAT_1610_2866);
      uVar4 = 0x5049;
      uVar3 = 0x43540000;
      uVar2 = FUN_1018_045e(*param_1);
      FUN_10d8_065e(*(undefined4 *)*param_1,uVar2,uVar3,uVar4);
    }
  }
  return iVar1;
}


