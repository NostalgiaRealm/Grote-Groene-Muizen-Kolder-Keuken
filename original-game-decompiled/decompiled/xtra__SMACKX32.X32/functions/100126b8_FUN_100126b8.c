
/* ==== FUN_100126b8 @ 100126b8 ==== 
 * signature: uint __fastcall FUN_100126b8(undefined4 param_1, undefined4 param_2)
 * body: 100126b8-100126c4
 */

uint __fastcall FUN_100126b8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


