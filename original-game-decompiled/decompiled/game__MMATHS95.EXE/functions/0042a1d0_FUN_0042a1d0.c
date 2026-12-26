
/* ==== FUN_0042a1d0 @ 0042a1d0 ==== 
 * signature: bool __stdcall FUN_0042a1d0(byte * param_1, byte * param_2)
 * body: 0042a1d0-0042a1f4
 */

bool FUN_0042a1d0(byte *param_1,byte *param_2)

{
  ushort uVar1;
  
  uVar1 = FUN_00414390(param_1 + 1,param_2 + 1,(ushort)*param_1,(ushort)*param_2);
  return (bool)('\x01' - (uVar1 == 0));
}


