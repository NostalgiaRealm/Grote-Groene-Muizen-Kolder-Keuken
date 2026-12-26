
/* ==== FUN_10012828 @ 10012828 ==== 
 * signature: uint __fastcall FUN_10012828(undefined4 param_1, undefined4 param_2)
 * body: 10012828-10012836
 */

uint __fastcall FUN_10012828(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


