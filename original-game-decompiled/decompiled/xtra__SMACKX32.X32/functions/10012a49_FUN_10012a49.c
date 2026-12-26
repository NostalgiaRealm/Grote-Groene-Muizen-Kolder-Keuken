
/* ==== FUN_10012a49 @ 10012a49 ==== 
 * signature: uint __fastcall FUN_10012a49(undefined4 param_1, undefined4 param_2)
 * body: 10012a49-10012a4b
 */

uint __fastcall FUN_10012a49(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


