
/* ==== FUN_10012bb4 @ 10012bb4 ==== 
 * signature: uint __fastcall FUN_10012bb4(undefined4 param_1, undefined4 param_2)
 * body: 10012bb4-10012bc1
 */

uint __fastcall FUN_10012bb4(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)param_2) << 8;
}


