
/* ==== FUN_100132a0 @ 100132a0 ==== 
 * signature: uint __fastcall FUN_100132a0(undefined4 param_1, undefined4 param_2)
 * body: 100132a0-100132ae
 */

uint __fastcall FUN_100132a0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)((uint)param_2 >> 8)) << 8;
}


