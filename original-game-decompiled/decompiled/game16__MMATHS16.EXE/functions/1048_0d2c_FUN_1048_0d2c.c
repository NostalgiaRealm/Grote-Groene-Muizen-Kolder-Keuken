
/* ==== FUN_1048_0d2c @ 1048:0d2c ==== 
 * signature: undefined __stdcall16far FUN_1048_0d2c(void)
 * body: 1048:0d2c-1048:0d66
 */

void __stdcall16far FUN_1048_0d2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)&DAT_1610_07e6 != 0) &&
     (iVar1 = FUN_1048_0803((int)param_1,uVar2,(int)param_2,uVar3), iVar1 != 0)) {
    return;
  }
  FUN_1138_0646((int)param_1,uVar2,2);
  FUN_1088_002e((int)param_2,uVar3,4);
  return;
}


