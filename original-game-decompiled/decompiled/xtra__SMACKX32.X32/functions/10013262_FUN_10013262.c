
/* ==== FUN_10013262 @ 10013262 ==== 
 * signature: undefined4 __fastcall FUN_10013262(undefined4 param_1, undefined4 param_2)
 * body: 10013262-10013263
 */

undefined4 __fastcall FUN_10013262(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  undefined1 uVar2;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  uVar2 = (undefined1)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 0x10 | (uint3)((uint)(CONCAT31(uVar1,uVar2) << 0x10) >> 8),uVar2);
}


