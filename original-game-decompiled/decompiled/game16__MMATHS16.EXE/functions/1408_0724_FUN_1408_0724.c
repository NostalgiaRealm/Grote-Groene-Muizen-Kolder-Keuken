
/* ==== FUN_1408_0724 @ 1408:0724 ==== 
 * signature: undefined __stdcall16far FUN_1408_0724(void)
 * body: 1408:0724-1408:07c6;1408:07c8-1408:07e4;1408:07e6-1408:0857
 */

void __stdcall16far FUN_1408_0724(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  long local_12;
  int local_e;
  undefined2 uStack_c;
  undefined4 local_a;
  long local_6;
  
  cVar1 = FUN_1088_0744(*param_3);
  if (cVar1 == '\0') {
    uStack_c = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    local_6 = FUN_1410_023c(*(undefined4 *)(iVar2 + 4),0x584d4544,param_1,param_2);
    if (local_6 != -1) {
      local_e = iVar2;
      if (*(long *)((int)*param_3 + 0x18) != 0) {
        lVar3 = FUN_1450_2f62(&local_12,unaff_SS,*(undefined4 *)((int)*param_3 + 0x18));
        if (lVar3 != 0) {
          local_12 = 0;
        }
        DAT_1610_2d6a =
             FUN_1450_3020(local_12,local_6,param_1,param_2,*(undefined4 *)((int)*param_3 + 0x18));
        return;
      }
      if (*(long *)(iVar2 + 0x2c) == 0) {
        local_12 = 0;
      }
      else {
        local_12 = FUN_1068_0574(*(undefined4 *)(iVar2 + 0x2c));
      }
      if (local_12 != 0) {
        local_a = FUN_1010_0446(0,*(undefined4 *)(local_e + 0x2c));
        iVar2 = FUN_1410_02c2(local_12,local_6,param_1,param_2);
        if (iVar2 == 0) {
          iVar2 = FUN_1410_037c(local_12,local_a,param_1,param_2);
          FUN_1410_045e(param_1,param_2);
        }
        FUN_1010_0474(0,*(undefined4 *)(local_e + 0x2c));
        DAT_1610_2d6a = iVar2;
      }
    }
  }
  return;
}


