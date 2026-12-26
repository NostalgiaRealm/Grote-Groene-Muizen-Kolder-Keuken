
/* ==== FUN_13b0_00c4 @ 13b0:00c4 ==== 
 * signature: undefined __stdcall16far FUN_13b0_00c4(void)
 * body: 13b0:00c4-13b0:0112
 */

void __stdcall16far FUN_13b0_00c4(undefined4 *param_1,undefined2 param_2)

{
  FUN_1070_0322(DAT_1610_29f8,0x13,0x340000);
  FUN_1250_0a3a(*(undefined4 *)((int)*param_1 + 8));
  FUN_1038_0000();
  if (*(long *)((int)*param_1 + 8) == DAT_1610_2a98) {
    DAT_1610_2a98 = 0;
  }
  return;
}


