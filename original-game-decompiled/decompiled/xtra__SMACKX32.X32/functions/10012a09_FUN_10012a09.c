
/* ==== FUN_10012a09 @ 10012a09 ==== 
 * signature: uint __fastcall FUN_10012a09(undefined4 param_1, undefined4 param_2)
 * body: 10012a09-10012a0b
 */

uint __fastcall FUN_10012a09(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


