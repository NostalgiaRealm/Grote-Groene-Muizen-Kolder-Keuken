
/* ==== FUN_1018_0484 @ 1018:0484 ==== 
 * signature: undefined __stdcall16far FUN_1018_0484(void)
 * body: 1018:0484-1018:04d6
 */

void __stdcall16far FUN_1018_0484(undefined4 *param_1,undefined2 param_2,char *param_3)

{
  if (*param_3 != '\0') {
    FUN_1600_115c(param_1[1],*param_1);
    return;
  }
  FUN_1010_0592(*param_1);
  if (*(char *)0x913c != '\0') {
    FUN_1018_0444(param_1[1]);
  }
  return;
}


