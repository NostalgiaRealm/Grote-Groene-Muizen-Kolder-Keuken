
/* ==== FUN_00481b00 @ 00481b00 ==== 
 * signature: undefined __stdcall FUN_00481b00(void)
 * body: 00481b00-00481b5f
 */

void FUN_00481b00(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  DAT_005141a0 = FUN_0044f2a0();
  DAT_005141a2 = FUN_0044f2a0();
  if ((*DAT_005193e0 & 2) != 0) {
    FUN_00483f80((short *)&DAT_00514198,CONCAT22(extraout_var_00,DAT_005141a0),
                 CONCAT22(extraout_var,DAT_005141a2),DAT_0051418c);
    return;
  }
  FUN_00483f50((short *)&DAT_00514198,DAT_005141a0,DAT_005141a2,(byte *)&DAT_00514190);
  return;
}


