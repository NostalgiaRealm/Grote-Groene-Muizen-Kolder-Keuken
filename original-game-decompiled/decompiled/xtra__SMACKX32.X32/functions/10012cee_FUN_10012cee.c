
/* ==== FUN_10012cee @ 10012cee ==== 
 * signature: uint __fastcall FUN_10012cee(undefined4 param_1, undefined4 param_2)
 * body: 10012cee-10012cef
 */

uint __fastcall FUN_10012cee(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


