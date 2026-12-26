
/* ==== FUN_1448_2a8c @ 1448:2a8c ==== 
 * signature: undefined __stdcall16far FUN_1448_2a8c(void)
 * body: 1448:2a8c-1448:2ae2;1448:2ae4-1448:2b08;1448:2b0a-1448:2b2e
 */

undefined4 __stdcall16far
FUN_1448_2a8c(uint param_1,int param_2,uint param_3,int param_4,int param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if (((((param_2 < 0) || (0 < param_2)) || (0xff < param_1)) || (param_4 < 0)) ||
     (((param_4 < 1 && (param_3 == 0)) || ((0 < param_4 || ((-1 < param_4 && (2 < param_3)))))))) {
    uVar1 = 0x7d8;
    local_4 = 0x8004;
  }
  else if ((param_3 == 1) && (param_4 == 0)) {
    if (*(char *)(param_5 + 0x16fb) == '\0') {
      param_5 = param_5 + 0x18;
    }
    else {
      param_5 = param_5 + 0x648;
    }
    *(undefined1 *)(param_5 + 0x11) = (undefined1)param_1;
  }
  else {
    if (*(char *)(param_5 + 0x16fb) == '\0') {
      param_5 = param_5 + 0x18;
    }
    else {
      param_5 = param_5 + 0x648;
    }
    *(undefined1 *)(param_5 + 0x12) = (undefined1)param_1;
  }
  return CONCAT22(local_4,uVar1);
}


