
/* ==== FUN_1598_05fa @ 1598:05fa ==== 
 * signature: undefined __stdcall16far FUN_1598_05fa(void)
 * body: 1598:05fa-1598:064c;1598:064e-1598:066e;1598:0670-1598:06ca;1598:06cc-1598:0714
 */

int __stdcall16far FUN_1598_05fa(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined1 local_116 [262];
  undefined4 local_10;
  int local_c [2];
  undefined2 local_8;
  undefined4 local_6;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    return 0;
  }
  local_10 = *param_1;
  if (*(int *)((int)param_1 + 6) == 0 && *(int *)(param_1 + 1) == 0) {
    if (*(int *)((int)param_1 + 2) == 0 && (int)local_10 == 0) {
      return 0;
    }
    FUN_1120_0c94(&local_10,unaff_SS);
    local_c[0] = FUN_1088_0204();
    if (local_c[0] == 0) {
      FUN_14d0_0cbe(0xffff,local_10);
      FUN_14d0_0c8a(local_116,unaff_SS,local_c,unaff_SS);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_14d0_0c36((int)local_10,*(int *)((int)param_1 + 2));
    local_8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar1 = (undefined4 *)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_1150_0416(0,param_1[1]);
      return 0;
    }
    FUN_14d0_0c8a(local_116,unaff_SS,local_c,unaff_SS);
    local_6 = FUN_1018_045e(puVar1,local_8);
    local_c[0] = FUN_1088_0204();
    if (local_c[0] == 0) {
      FUN_1150_0416(local_6,param_1[1]);
      local_c[0] = FUN_1088_0204();
      if (local_c[0] == 0) {
        FUN_1088_057a(local_6,*(undefined4 *)param_1[1],*puVar1);
        FUN_1080_0e30(puVar1,local_8);
        return 0;
      }
    }
    FUN_1080_0e30(puVar1,local_8);
  }
  return local_c[0];
}


