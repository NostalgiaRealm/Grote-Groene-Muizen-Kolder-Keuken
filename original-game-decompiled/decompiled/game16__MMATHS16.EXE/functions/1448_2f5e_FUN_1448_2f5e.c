
/* ==== FUN_1448_2f5e @ 1448:2f5e ==== 
 * signature: undefined __stdcall16far FUN_1448_2f5e(void)
 * body: 1448:2f5e-1448:2fa6;1448:2fa8-1448:2fcb
 */

undefined4 __stdcall16far
FUN_1448_2f5e(undefined2 *param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  lVar2 = FUN_1448_2c46(&local_a,unaff_SS,param_2);
  if (lVar2 != 0) {
    local_6 = CONCAT22(((undefined2 *)param_1)[2],*param_1);
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x30;
    }
    else {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x660;
    }
    *(undefined4 *)(iVar1 + 0xc) = local_6;
  }
  return local_a;
}


