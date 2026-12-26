
/* ==== FUN_12b8_0606 @ 12b8:0606 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0606(void)
 * body: 12b8:0606-12b8:062e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_12b8_0606(char param_1)

{
  char *pcVar1;
  
  do {
    if (*_DAT_1610_26e4 == param_1) {
      return 1;
    }
    pcVar1 = DAT_1610_26e4 + 1;
    _DAT_1610_26e4 = (char *)CONCAT22(_DAT_1610_26e6,pcVar1);
  } while (pcVar1 < DAT_1610_26e0);
  return 0;
}


