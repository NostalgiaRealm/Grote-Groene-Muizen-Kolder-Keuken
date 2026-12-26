
/* ==== FUN_1280_097c @ 1280:097c ==== 
 * signature: undefined __stdcall16far FUN_1280_097c(void)
 * body: 1280:097c-1280:09b0;1280:09b2-1280:09d0
 */

void __stdcall16far FUN_1280_097c(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  
  if (*(char *)((int)*param_1 + 0x4a) != '\0') {
    cVar1 = FUN_1280_0d56(param_1,param_2);
    if (cVar1 != '\0') {
      DAT_1610_2a98 = *(undefined4 *)((int)*param_1 + 8);
      return;
    }
  }
  if (*(long *)((int)*param_1 + 8) == DAT_1610_2a98) {
    DAT_1610_2a98 = 0;
  }
  return;
}


