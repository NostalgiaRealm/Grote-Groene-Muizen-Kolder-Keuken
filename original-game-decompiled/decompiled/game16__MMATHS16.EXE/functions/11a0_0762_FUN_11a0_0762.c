
/* ==== FUN_11a0_0762 @ 11a0:0762 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0762(void)
 * body: 11a0:0762-11a0:07c8;11a0:07ca-11a0:080c
 */

void __stdcall16far FUN_11a0_0762(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(char *)((int)DAT_1610_29f8 + 0x1701) != '\0') {
    uVar1 = FUN_1030_1012(param_1 + 0x20,param_2);
    *(int *)(param_1 + 0x14) = (int)uVar1;
    *(undefined2 *)((int)param_1 + 0x52) = (int)((ulong)uVar1 >> 0x10);
  }
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    FUN_11a0_01b8(*(undefined4 *)((int)param_1 + 0x8a));
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x8a) + 0x30) = 0;
    return;
  }
  local_6 = (undefined4 *)CONCAT22(param_2,param_1 + 9);
  local_a = (undefined4 *)CONCAT22(param_2,param_1 + 1);
  FUN_1450_371a(param_1 + 0x11,param_2,param_1 + 0x16,param_2,param_1 + 9,param_2,param_1 + 1,
                param_2,*param_1);
  FUN_12d0_117c(local_a);
  FUN_12d0_117c(local_6);
  return;
}


