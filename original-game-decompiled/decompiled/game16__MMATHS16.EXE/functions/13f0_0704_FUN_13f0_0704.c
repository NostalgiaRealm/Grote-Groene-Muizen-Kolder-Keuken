
/* ==== FUN_13f0_0704 @ 13f0:0704 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0704(void)
 * body: 13f0:0704-13f0:079a;13f0:079c-13f0:07f5
 */

void __stdcall16far FUN_13f0_0704(undefined4 param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  FUN_1078_14d4(*(undefined4 *)(param_2 + 2));
  uVar3 = FUN_1410_0628(1,*(undefined4 *)(iVar1 + 4),0x52544531,param_1);
  *(undefined2 *)(iVar1 + 0x38) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x3a) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1410_0628(1,*(undefined4 *)(iVar1 + 4),0x52544532,param_1);
  *(undefined2 *)(iVar1 + 0x3c) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)uVar3 >> 0x10);
  if ((*(long *)(iVar1 + 0x38) == 0) || (*(long *)(iVar1 + 0x3c) == 0)) {
    if (DAT_1610_2d6a == 0) {
      DAT_1610_2d6a = 0x10;
    }
    FUN_1058_0a5e(*(undefined4 *)(iVar1 + 0x38));
    FUN_1058_0a5e(*(undefined4 *)(iVar1 + 0x34));
    FUN_1058_0a5e(*(undefined4 *)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_1080_09a6();
  }
  else {
    lVar4 = FUN_1068_0574(*(undefined4 *)(iVar1 + 0x3c));
    if (lVar4 != 0) {
      FUN_13f0_0000(iVar1,iVar2);
      return;
    }
  }
  return;
}


