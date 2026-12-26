
/* ==== FUN_00481ce0 @ 00481ce0 ==== 
 * signature: undefined __fastcall FUN_00481ce0(undefined4 param_1, undefined4 param_2)
 * body: 00481ce0-00481d3b
 */

void __fastcall FUN_00481ce0(undefined4 param_1,undefined4 param_2)

{
  if ((*DAT_005193e0 & 2) != 0) {
    FUN_0048d550((short *)&DAT_00514198,
                 CONCAT22((short)((uint)DAT_0051418c >> 0x10),*(undefined2 *)(DAT_005193e0 + 0x10a))
                 ,CONCAT22((short)((uint)param_2 >> 0x10),*(undefined2 *)(DAT_005193e0 + 0x10c)),
                 DAT_0051418c);
    return;
  }
  FUN_0048d520((short *)&DAT_00514198,*(undefined2 *)(DAT_005193e0 + 0x10a),
               *(undefined2 *)(DAT_005193e0 + 0x10c),(byte *)&DAT_00514190);
  return;
}


