
/* ==== FUN_1448_2dd6 @ 1448:2dd6 ==== 
 * signature: undefined __stdcall16far FUN_1448_2dd6(void)
 * body: 1448:2dd6-1448:2e35
 */

undefined4 __stdcall16far
FUN_1448_2dd6(undefined4 *param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_6;
  
  local_6 = 0;
  lVar2 = FUN_1448_2c46(&local_6,unaff_SS,param_2);
  if (lVar2 != 0) {
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x30;
    }
    else {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x660;
    }
    *param_1 = *(undefined4 *)(iVar1 + 6);
  }
  return local_6;
}


