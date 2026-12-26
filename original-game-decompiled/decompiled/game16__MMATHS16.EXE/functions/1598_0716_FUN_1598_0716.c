
/* ==== FUN_1598_0716 @ 1598:0716 ==== 
 * signature: undefined __stdcall16far FUN_1598_0716(void)
 * body: 1598:0716-1598:0734;1598:0736-1598:0746
 */

void __stdcall16far FUN_1598_0716(char param_1)

{
  if (param_1 != DAT_1610_2e3e) {
    if (param_1 == '\0') {
      FUN_1198_12de(0xffff);
    }
    else {
      FUN_1260_0260();
      FUN_1198_12aa(0xffff);
    }
    DAT_1610_2e3e = param_1;
  }
  return;
}


