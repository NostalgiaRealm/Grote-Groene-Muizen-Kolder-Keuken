
/* ==== FUN_10012bc4 @ 10012bc4 ==== 
 * signature: uint __fastcall FUN_10012bc4(undefined4 param_1, undefined4 param_2)
 * body: 10012bc4-10012bd3
 */

uint __fastcall FUN_10012bc4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


