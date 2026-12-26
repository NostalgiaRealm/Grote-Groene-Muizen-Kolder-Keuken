
/* ==== FUN_10012742 @ 10012742 ==== 
 * signature: uint __fastcall FUN_10012742(undefined4 param_1, undefined4 param_2)
 * body: 10012742-10012743
 */

uint __fastcall FUN_10012742(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


