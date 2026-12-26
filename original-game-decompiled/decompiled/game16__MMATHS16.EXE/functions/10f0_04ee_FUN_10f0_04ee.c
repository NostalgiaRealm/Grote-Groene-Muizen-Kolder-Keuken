
/* ==== FUN_10f0_04ee @ 10f0:04ee ==== 
 * signature: undefined __stdcall16far FUN_10f0_04ee(void)
 * body: 10f0:04ee-10f0:0515
 */

void __stdcall16far FUN_10f0_04ee(undefined2 param_1)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)((int)DAT_1610_07f2 + 8) = param_1;
  if (DAT_1610_06a8 == 0) {
    unaff_CS = 0x12b8;
    FUN_12b8_0c74();
  }
  SETTEXTALIGN(unaff_CS,0x18);
  return;
}


