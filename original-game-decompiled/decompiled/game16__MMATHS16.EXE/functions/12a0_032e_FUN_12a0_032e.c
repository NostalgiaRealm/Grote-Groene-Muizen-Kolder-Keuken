
/* ==== FUN_12a0_032e @ 12a0:032e ==== 
 * signature: undefined __stdcall16far FUN_12a0_032e(void)
 * body: 12a0:032e-12a0:0391
 */

void __stdcall16far FUN_12a0_032e(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = FUN_1220_05fa(0,&local_6,unaff_SS,param_2);
  if (iVar1 != 0) {
    FUN_1010_0546(&local_a,unaff_SS);
    FUN_1010_0592(local_6);
    if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
      FUN_1360_0366(param_1);
    }
    FUN_1080_0e68();
    FUN_1278_16fc(local_12,unaff_SS);
    FUN_1010_0592(local_a);
  }
  return;
}


