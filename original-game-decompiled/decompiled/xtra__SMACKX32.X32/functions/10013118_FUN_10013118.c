
/* ==== FUN_10013118 @ 10013118 ==== 
 * signature: uint __fastcall FUN_10013118(undefined4 param_1, undefined4 param_2)
 * body: 10013118-10013124
 */

uint __fastcall FUN_10013118(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


