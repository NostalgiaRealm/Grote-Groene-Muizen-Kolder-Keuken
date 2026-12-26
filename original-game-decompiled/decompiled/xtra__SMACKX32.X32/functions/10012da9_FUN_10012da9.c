
/* ==== FUN_10012da9 @ 10012da9 ==== 
 * signature: uint __fastcall FUN_10012da9(undefined4 param_1, undefined4 param_2)
 * body: 10012da9-10012dab
 */

uint __fastcall FUN_10012da9(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


