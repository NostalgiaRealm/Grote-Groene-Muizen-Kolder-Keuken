
/* ==== FUN_10012f65 @ 10012f65 ==== 
 * signature: uint __fastcall FUN_10012f65(undefined4 param_1, undefined4 param_2)
 * body: 10012f65-10012f67
 */

uint __fastcall FUN_10012f65(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


