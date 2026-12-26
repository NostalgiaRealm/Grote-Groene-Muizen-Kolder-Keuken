
/* ==== FUN_1598_010a @ 1598:010a ==== 
 * signature: undefined __stdcall16far FUN_1598_010a(void)
 * body: 1598:010a-1598:0126;1598:0128-1598:015e;1598:0160-1598:0166
 */

void __stdcall16far FUN_1598_010a(ulong param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_1598_0036();
  if ((param_1 & 0x8000) == 0) {
    param_1 = param_1 | 2;
  }
  DAT_1610_2e1e = (param_1 & 0x10000) != 0;
  DAT_1610_2e17 = '\x01' - ((param_1 & 0x4000) == 0);
  FUN_1100_07b0(param_1,0,param_2,param_3);
  if (DAT_1610_2d6a == 0) {
    return;
  }
  return;
}


