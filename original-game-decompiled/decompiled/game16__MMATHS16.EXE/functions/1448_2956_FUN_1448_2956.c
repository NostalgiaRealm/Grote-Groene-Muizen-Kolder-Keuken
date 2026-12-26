
/* ==== FUN_1448_2956 @ 1448:2956 ==== 
 * signature: undefined __stdcall16far FUN_1448_2956(void)
 * body: 1448:2956-1448:299c;1448:299e-1448:29c4;1448:29c6-1448:29ec
 */

undefined4 __stdcall16far
FUN_1448_2956(undefined4 *param_1,uint param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if ((param_3 < 0) ||
     ((((param_3 < 1 && (param_2 == 0)) || (0 < param_3)) || ((-1 < param_3 && (2 < param_2)))))) {
    uVar1 = 0x7d8;
    local_4 = 0x8004;
  }
  else if ((param_2 == 1) && (param_3 == 0)) {
    if (*(char *)(param_4 + 0x16fb) == '\0') {
      param_4 = param_4 + 0x18;
    }
    else {
      param_4 = param_4 + 0x648;
    }
    *(undefined4 *)(param_4 + 4) = *param_1;
  }
  else {
    if (*(char *)(param_4 + 0x16fb) == '\0') {
      param_4 = param_4 + 0x18;
    }
    else {
      param_4 = param_4 + 0x648;
    }
    *(undefined4 *)(param_4 + 8) = *param_1;
  }
  return CONCAT22(local_4,uVar1);
}


