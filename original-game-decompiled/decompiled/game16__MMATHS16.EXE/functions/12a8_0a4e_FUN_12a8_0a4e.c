
/* ==== FUN_12a8_0a4e @ 12a8:0a4e ==== 
 * signature: undefined __stdcall16far FUN_12a8_0a4e(void)
 * body: 12a8:0a4e-12a8:0a74;12a8:0a76-12a8:0ac0
 */

int __stdcall16far FUN_12a8_0a4e(int *param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  
  *param_1 = -1;
  if ((param_3 < 0x61) || (0x7a < param_3)) {
    if (param_3 < 0x41) {
      return -1;
    }
    if (0x5a < param_3) {
      return -1;
    }
    iVar1 = param_3 - 0x41;
  }
  else {
    iVar1 = param_3 - 0x61;
  }
  *param_1 = iVar1;
  iVar2 = 0;
  if (-1 < DAT_1610_2dce) {
    do {
      if (*(char *)(iVar2 + 0x19bc) == iVar1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= DAT_1610_2dce);
  }
  return -1;
}


