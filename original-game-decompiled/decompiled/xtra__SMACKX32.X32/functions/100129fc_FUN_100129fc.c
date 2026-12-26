
/* ==== FUN_100129fc @ 100129fc ==== 
 * signature: uint __fastcall FUN_100129fc(undefined4 param_1, undefined4 param_2)
 * body: 100129fc-10012a08
 */

uint __fastcall FUN_100129fc(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


