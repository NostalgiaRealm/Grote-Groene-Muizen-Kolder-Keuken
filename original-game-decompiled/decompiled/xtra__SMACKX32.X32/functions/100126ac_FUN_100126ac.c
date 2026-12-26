
/* ==== FUN_100126ac @ 100126ac ==== 
 * signature: uint __fastcall FUN_100126ac(undefined4 param_1, undefined4 param_2)
 * body: 100126ac-100126b5
 */

uint __fastcall FUN_100126ac(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


