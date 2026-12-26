
/* ==== FUN_1588_015c @ 1588:015c ==== 
 * signature: undefined __stdcall16far FUN_1588_015c(void)
 * body: 1588:015c-1588:0184;1588:0186-1588:01d2;1588:01d4-1588:01ee
 */

void __stdcall16far FUN_1588_015c(undefined1 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  int local_12;
  uint local_10;
  undefined4 local_c;
  
  cVar1 = FUN_12a0_081a(&local_12,unaff_SS,0x18);
  if (cVar1 != '\0') {
    if ((local_12 == 3) || (local_12 == 5)) {
      DAT_1610_2daa = DAT_1610_2dac;
      DAT_1610_2dac = (int)(char)local_10;
      DAT_1610_2dae = local_10 >> 8;
      DAT_1610_2be0 = local_c;
      DAT_1610_2da8 = FUN_12b0_1bea(0x16);
    }
    else {
      DAT_1610_2dac = 0;
    }
  }
  if (DAT_1610_2dac < 1) {
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  param_1[1] = (undefined1)DAT_1610_2dac;
  param_1[2] = 0;
  *param_1 = 1;
  return;
}


