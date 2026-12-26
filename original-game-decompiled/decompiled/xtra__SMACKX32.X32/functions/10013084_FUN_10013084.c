
/* ==== FUN_10013084 @ 10013084 ==== 
 * signature: uint __fastcall FUN_10013084(undefined4 param_1, undefined4 param_2)
 * body: 10013084-1001308f
 */

uint __fastcall FUN_10013084(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


