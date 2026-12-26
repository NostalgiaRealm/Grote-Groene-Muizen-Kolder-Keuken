
/* ==== FUN_100131ac @ 100131ac ==== 
 * signature: uint __fastcall FUN_100131ac(undefined4 param_1, undefined4 param_2)
 * body: 100131ac-100131b8
 */

uint __fastcall FUN_100131ac(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


