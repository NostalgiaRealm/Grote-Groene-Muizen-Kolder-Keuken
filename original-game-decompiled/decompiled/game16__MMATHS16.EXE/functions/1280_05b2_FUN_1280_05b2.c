
/* ==== FUN_1280_05b2 @ 1280:05b2 ==== 
 * signature: undefined __stdcall16far FUN_1280_05b2(void)
 * body: 1280:05b2-1280:062b
 */

void __stdcall16far FUN_1280_05b2(undefined4 *param_1,undefined2 param_2)

{
  if ((*(long *)((int)*param_1 + 0x18) != -1) && (*(long *)((int)*param_1 + 8) != 0)) {
    FUN_1250_0a3a(*(undefined4 *)((int)*param_1 + 8));
    FUN_12d0_1214(param_1,param_2);
    if (*(long *)((int)*param_1 + 8) == DAT_1610_2a98) {
      DAT_1610_2a98 = 0;
    }
    FUN_1250_07de(*(undefined4 *)((int)*param_1 + 0x10));
    *(undefined4 *)((int)*param_1 + 8) = 0;
  }
  return;
}


