
/* ==== FUN_00481b60 @ 00481b60 ==== 
 * signature: undefined __stdcall FUN_00481b60(void)
 * body: 00481b60-00481bdd
 */

void FUN_00481b60(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  FUN_00453210();
  FUN_0041ba90((short *)&DAT_00514198,(short *)&DAT_005141c8,(short *)&DAT_00514168);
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


