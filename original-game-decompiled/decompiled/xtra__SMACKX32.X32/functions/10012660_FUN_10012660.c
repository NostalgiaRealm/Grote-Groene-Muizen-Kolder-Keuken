
/* ==== FUN_10012660 @ 10012660 ==== 
 * signature: uint __fastcall FUN_10012660(undefined4 param_1, undefined4 param_2)
 * body: 10012660-1001266e
 */

uint __fastcall FUN_10012660(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2)) >>
                 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 0x18)) << 0x18;
}


