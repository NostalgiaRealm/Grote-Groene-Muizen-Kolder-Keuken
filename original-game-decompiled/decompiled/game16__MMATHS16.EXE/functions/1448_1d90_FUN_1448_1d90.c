
/* ==== FUN_1448_1d90 @ 1448:1d90 ==== 
 * signature: undefined __stdcall16far FUN_1448_1d90(void)
 * body: 1448:1d90-1448:1dc2;1448:1dc4-1448:1e01
 */

undefined4 __stdcall16far FUN_1448_1d90(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 0;
  iVar1 = 0;
  local_6 = 0;
  if (param_2 == 0) {
    if (param_1 == 0x25e) goto LAB_1448_1dce;
    if (param_1 == 0x25f) {
      local_3 = 0x60;
      goto LAB_1448_1dce;
    }
    if (param_1 == 0x260) {
      local_3 = 0x40;
      goto LAB_1448_1dce;
    }
  }
  iVar1 = 1;
  local_6 = -0x7ffc;
LAB_1448_1dce:
  if (local_6 == 0 && iVar1 == 0) {
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      param_3 = param_3 + 0x30;
    }
    else {
      param_3 = param_3 + 0x660;
    }
    *(undefined1 *)(param_3 + 5) = local_3;
  }
  return CONCAT22(local_6,iVar1);
}


