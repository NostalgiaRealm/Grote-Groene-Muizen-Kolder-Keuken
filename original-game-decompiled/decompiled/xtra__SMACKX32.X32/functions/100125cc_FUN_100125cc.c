
/* ==== FUN_100125cc @ 100125cc ==== 
 * signature: uint __fastcall FUN_100125cc(undefined4 param_1, undefined4 param_2)
 * body: 100125cc-100125d7
 */

uint __fastcall FUN_100125cc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


