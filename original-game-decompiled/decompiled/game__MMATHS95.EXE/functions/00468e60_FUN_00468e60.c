
/* ==== FUN_00468e60 @ 00468e60 ==== 
 * signature: uint __stdcall FUN_00468e60(void)
 * body: 00468e60-00468e97
 */

uint FUN_00468e60(void)

{
  uint uVar1;
  ushort extraout_var;
  
  uVar1 = FUN_00468de0();
  if ((short)uVar1 != 0) {
    DAT_005125be = (short)uVar1;
    return uVar1;
  }
  FUN_00468dc0();
  FUN_004709e0(200,0x10000);
  return (uint)extraout_var << 0x10;
}


