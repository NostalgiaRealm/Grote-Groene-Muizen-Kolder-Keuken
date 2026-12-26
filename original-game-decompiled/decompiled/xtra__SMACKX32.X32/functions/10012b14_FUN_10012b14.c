
/* ==== FUN_10012b14 @ 10012b14 ==== 
 * signature: uint __fastcall FUN_10012b14(undefined4 param_1, undefined4 param_2)
 * body: 10012b14-10012b23
 */

uint __fastcall FUN_10012b14(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


