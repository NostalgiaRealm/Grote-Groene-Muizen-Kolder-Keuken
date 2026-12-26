
/* ==== FUN_1550_0ec2 @ 1550:0ec2 ==== 
 * signature: undefined __stdcall16far FUN_1550_0ec2(void)
 * body: 1550:0ec2-1550:0f2c
 */

void __stdcall16far FUN_1550_0ec2(int *param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar4 = FUN_1010_02c0(*param_2);
  if (lVar4 != 0) {
    iVar2 = FUN_1050_05e8();
    if (iVar2 != 0) {
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      if ((*param_1 == -1) && (((int *)param_1)[1] < 1)) {
        piVar1 = (int *)param_1 + 1;
        *piVar1 = *piVar1 + 1;
      }
      FUN_13e0_070c(*(undefined4 *)param_1,*param_2,DAT_1610_29f0);
      FUN_1550_0000();
    }
  }
  return;
}


