
/* ==== FUN_100131bc @ 100131bc ==== 
 * signature: uint __fastcall FUN_100131bc(undefined4 param_1, undefined4 param_2)
 * body: 100131bc-100131ca
 */

uint __fastcall FUN_100131bc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}


