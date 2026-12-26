
/* ==== FUN_1448_1ba0 @ 1448:1ba0 ==== 
 * signature: undefined __stdcall16far FUN_1448_1ba0(void)
 * body: 1448:1ba0-1448:1bda;1448:1bdc-1448:1bf0;1448:1bf2-1448:1c14;1448:1c16-1448:1c38;1448:1c3a-1448:1c5c
 */

undefined4 __stdcall16far FUN_1448_1ba0(uint param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if (((param_2 < 0) || (0 < param_2)) || (2 < param_1)) {
    uVar1 = 0x7d8;
    local_4 = 0x8004;
  }
  else if (param_2 == 0) {
    if (param_1 == 0) {
      if (*(char *)(param_3 + 0x16fb) == '\0') {
        param_3 = param_3 + 0x18;
      }
      else {
        param_3 = param_3 + 0x648;
      }
      *(undefined1 *)(param_3 + 0x15) = 0;
    }
    else if (param_1 == 1) {
      if (*(char *)(param_3 + 0x16fb) == '\0') {
        param_3 = param_3 + 0x18;
      }
      else {
        param_3 = param_3 + 0x648;
      }
      *(undefined1 *)(param_3 + 0x15) = 0x87;
    }
    else if (param_1 == 2) {
      if (*(char *)(param_3 + 0x16fb) == '\0') {
        param_3 = param_3 + 0x18;
      }
      else {
        param_3 = param_3 + 0x648;
      }
      *(undefined1 *)(param_3 + 0x15) = 0x86;
    }
  }
  return CONCAT22(local_4,uVar1);
}


