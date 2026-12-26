
/* ==== FUN_10012cfc @ 10012cfc ==== 
 * signature: undefined4 __fastcall FUN_10012cfc(undefined4 param_1, undefined4 param_2)
 * body: 10012cfc-10012d07
 */

undefined4 __fastcall FUN_10012cfc(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}


