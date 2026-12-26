
/* ==== FUN_1198_04e8 @ 1198:04e8 ==== 
 * signature: undefined __stdcall16far FUN_1198_04e8(void)
 * body: 1198:04e8-1198:0592;1198:0594-1198:0676
 */

void __stdcall16far FUN_1198_04e8(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_c;
  
  local_c = FUN_1170_004e(param_1,param_2);
  FUN_1198_167c();
  FUN_1068_0546(1,param_1 + 0x10,param_2);
  FUN_1190_041c(param_1 + 0x14,param_2);
  FUN_1198_00ea(param_1 + 0x40,param_2);
  uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar3 = 0x18;
    iVar2 = 1;
    do {
      if (*(char *)(iVar1 + iVar3 + 0x10) == '\0') {
        uVar5 = (undefined2)((ulong)DAT_1610_0cc8 >> 0x10);
        if (iVar3 == 0x18) {
          FUN_1188_0a92(*(int *)(iVar1 + 0x20) * 0x166 + *DAT_1610_0cc8 + -0x146,
                        ((int *)DAT_1610_0cc8)[1]);
        }
        else {
          FUN_1488_0848(*(int *)(iVar1 + iVar3 + 8) * 0x166 + *DAT_1610_0cc8 + -0x146,
                        ((int *)DAT_1610_0cc8)[1]);
        }
      }
      iVar3 = iVar3 + 0x18;
      iVar2 = iVar2 + 1;
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    } while (iVar2 <= *(int *)(iVar1 + 8));
  }
  FUN_1068_0546(1,param_1 + 0x86,param_2);
  if (*(char *)0x913c != '\0') {
    FUN_1198_13dc();
    FUN_1068_0546(1,param_1 + 0x30,param_2);
  }
  FUN_1068_0546(1,param_1 + 0x28,param_2);
  FUN_1068_0546(1,param_1 + 0x2c,param_2);
  FUN_1068_0546(1,param_1 + 0x38,param_2);
  FUN_1180_013e(*(undefined4 *)(param_1 + 0x5e));
  *(undefined4 *)(param_1 + 0x5e) = 0;
  FUN_1068_0546(1,param_1 + 0x34,param_2);
  FUN_1068_0546(1,param_1 + 0xc,param_2);
  FUN_1170_004e(local_c);
  return;
}


