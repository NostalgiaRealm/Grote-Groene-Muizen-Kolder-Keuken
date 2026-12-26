
/* ==== FUN_1398_0608 @ 1398:0608 ==== 
 * signature: undefined __stdcall16far FUN_1398_0608(void)
 * body: 1398:0608-1398:0645
 */

bool __stdcall16far FUN_1398_0608(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 *unaff_CS;
  
  if (DAT_1610_0b36 != '\0') {
    unaff_CS = (undefined2 *)&DAT_1610_1450;
    FUN_1450_37be(param_1 + 0x24,param_2);
  }
  iVar1 = FUN_1008_1838(unaff_CS,param_1 + 0x24,param_2,2);
  return iVar1 == 0;
}


