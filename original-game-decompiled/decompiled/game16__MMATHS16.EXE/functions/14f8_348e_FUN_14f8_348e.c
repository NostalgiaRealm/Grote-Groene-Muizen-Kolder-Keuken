
/* ==== FUN_14f8_348e @ 14f8:348e ==== 
 * signature: undefined __stdcall16far FUN_14f8_348e(void)
 * body: 14f8:348e-14f8:3538
 */

int __stdcall16far FUN_14f8_348e(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_6;
  
  iVar1 = FUN_1078_16f6(4,&local_6,unaff_SS,*param_3);
  if (iVar1 == 0) {
    local_6 = FUN_1148_1aae(local_6);
    uVar2 = FUN_1068_082c();
    *(int *)param_1 = (int)uVar2;
    *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar2 >> 0x10);
    iVar1 = DAT_1610_143e;
    if (DAT_1610_143e == 0) {
      FUN_1010_0446(0,0,*param_1);
      iVar1 = FUN_1078_16f6(local_6,*(undefined4 *)*param_1,*param_3);
      FUN_1010_0474(0,*param_1);
      if (iVar1 != 0) {
        FUN_1058_0a5e(*param_1);
        *param_1 = 0;
      }
    }
  }
  return iVar1;
}


