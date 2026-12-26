
/* ==== FUN_004016d0 @ 004016d0 ==== 
 * signature: ushort __stdcall FUN_004016d0(ushort * param_1)
 * body: 004016d0-004016f0
 */

ushort FUN_004016d0(ushort *param_1)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  if (((short)uVar1 < (short)param_1[2]) && (uVar1 = param_1[3], (short)param_1[1] < (short)uVar1))
  {
    return uVar1 & 0xff00;
  }
  return CONCAT11((char)(uVar1 >> 8),1);
}


