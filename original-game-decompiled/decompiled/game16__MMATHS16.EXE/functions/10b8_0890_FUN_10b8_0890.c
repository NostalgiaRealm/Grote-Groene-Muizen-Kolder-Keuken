
/* ==== FUN_10b8_0890 @ 10b8:0890 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0890(void)
 * body: 10b8:0890-10b8:08ab
 */

void __stdcall16far FUN_10b8_0890(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1610_07f6;
  DAT_1610_07f6 = param_1;
  FUN_10b8_05e0();
  DAT_1610_07f6 = uVar1;
  return;
}


