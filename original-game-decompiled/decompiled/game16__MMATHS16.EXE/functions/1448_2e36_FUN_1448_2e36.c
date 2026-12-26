
/* ==== FUN_1448_2e36 @ 1448:2e36 ==== 
 * signature: undefined __stdcall16far FUN_1448_2e36(void)
 * body: 1448:2e36-1448:2e86;1448:2e88-1448:2ee5
 */

undefined4 __stdcall16far
FUN_1448_2e36(undefined2 *param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  int local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_e = 0;
  lVar2 = FUN_1448_2c46(&local_e,unaff_SS,param_2);
  if (lVar2 != 0) {
    local_a = CONCAT22(((undefined2 *)param_1)[2],*param_1);
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x30;
    }
    else {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x660;
    }
    *(undefined4 *)(iVar1 + 0x10) = local_a;
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      local_12 = local_12 + 0x30;
    }
    else {
      local_12 = local_12 + 0x660;
    }
    local_4 = param_4;
    FUN_1210_0268(0x70001,local_12 + 1,param_4);
  }
  return local_e;
}


