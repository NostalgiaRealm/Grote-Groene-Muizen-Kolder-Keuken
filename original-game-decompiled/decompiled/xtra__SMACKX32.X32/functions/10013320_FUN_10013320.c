
/* ==== FUN_10013320 @ 10013320 ==== 
 * signature: undefined4 __fastcall FUN_10013320(undefined4 param_1, undefined4 param_2)
 * body: 10013320-1001332b
 */

undefined4 __fastcall FUN_10013320(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}


