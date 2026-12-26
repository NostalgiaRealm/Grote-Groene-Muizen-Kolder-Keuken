
/* ==== FUN_12d8_1f52 @ 12d8:1f52 ==== 
 * signature: undefined __stdcall16far FUN_12d8_1f52(void)
 * body: 12d8:1f52-12d8:1f74
 */

undefined2 __stdcall16far FUN_12d8_1f52(char param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  for (param_1 = param_1 << 2; param_1 != '\0'; param_1 = param_1 + -1) {
    uVar1 = param_3 & 1;
    param_3 = (int)param_3 >> 1;
    param_2 = (uint)(CONCAT12(uVar1 != 0,param_2) >> 1);
  }
  return CONCAT11((char)((param_2 & 0xff0f) >> 8),(char)(param_2 & 0xff0f) + '0');
}


