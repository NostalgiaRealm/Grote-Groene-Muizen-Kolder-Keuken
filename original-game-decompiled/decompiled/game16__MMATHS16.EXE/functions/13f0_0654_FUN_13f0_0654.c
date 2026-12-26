
/* ==== FUN_13f0_0654 @ 13f0:0654 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0654(void)
 * body: 13f0:0654-13f0:0702
 */

void __stdcall16far
FUN_13f0_0654(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 local_a;
  
  iVar1 = *param_3;
  iVar2 = param_3[1];
  FUN_1078_14d4(*(undefined4 *)(param_3 + 2));
  lVar3 = FUN_1068_0574(*(undefined4 *)(iVar1 + 0x38));
  if (lVar3 != 0) {
    local_a = CONCAT22(param_2,param_1);
    FUN_1410_0144(0,*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 4),0x52544530,param_1,
                  param_2);
    FUN_1410_0144(0,*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 4),0x52544531,local_a);
    FUN_13f0_0000(iVar1,iVar2);
    FUN_1410_0144(0,*(undefined4 *)(iVar1 + 0x3c),*(undefined4 *)(iVar1 + 4),0x52544532,local_a);
    FUN_13f0_0000(iVar1,iVar2);
  }
  return;
}


