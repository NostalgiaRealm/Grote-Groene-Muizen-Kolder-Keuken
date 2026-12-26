
/* ==== FUN_10012a0c @ 10012a0c ==== 
 * signature: uint __fastcall FUN_10012a0c(undefined4 param_1, undefined4 param_2)
 * body: 10012a0c-10012a18
 */

uint __fastcall FUN_10012a0c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


