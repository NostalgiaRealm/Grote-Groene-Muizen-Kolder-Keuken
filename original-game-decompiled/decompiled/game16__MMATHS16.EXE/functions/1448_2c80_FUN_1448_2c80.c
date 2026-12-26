
/* ==== FUN_1448_2c80 @ 1448:2c80 ==== 
 * signature: undefined __stdcall16far FUN_1448_2c80(void)
 * body: 1448:2c80-1448:2cc0;1448:2cc2-1448:2d14
 */

undefined4 __stdcall16far
FUN_1448_2c80(undefined4 *param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 unaff_SS;
  long lVar3;
  int local_a;
  undefined4 local_6;
  
  local_6 = 0;
  lVar3 = FUN_1448_2c46(&local_6,unaff_SS,param_2);
  if (lVar3 != 0) {
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      local_a = param_3 + (int)param_2 * 0x18;
      iVar1 = local_a + 0x30;
    }
    else {
      local_a = param_3 + (int)param_2 * 0x18;
      iVar1 = local_a + 0x660;
    }
    *(undefined4 *)(iVar1 + 2) = *param_1;
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      puVar2 = (undefined1 *)(local_a + 0x30);
    }
    else {
      puVar2 = (undefined1 *)(local_a + 0x660);
    }
    *puVar2 = 0x10;
  }
  return local_6;
}


