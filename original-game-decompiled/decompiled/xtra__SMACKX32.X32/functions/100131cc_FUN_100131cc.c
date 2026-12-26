
/* ==== FUN_100131cc @ 100131cc ==== 
 * signature: uint __fastcall FUN_100131cc(undefined4 param_1, undefined4 param_2)
 * body: 100131cc-100131d8
 */

uint __fastcall FUN_100131cc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


