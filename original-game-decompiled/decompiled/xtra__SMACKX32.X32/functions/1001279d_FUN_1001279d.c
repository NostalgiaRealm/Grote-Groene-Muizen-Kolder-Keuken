
/* ==== FUN_1001279d @ 1001279d ==== 
 * signature: uint __fastcall FUN_1001279d(undefined4 param_1, undefined4 param_2)
 * body: 1001279d-1001279f
 */

uint __fastcall FUN_1001279d(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


