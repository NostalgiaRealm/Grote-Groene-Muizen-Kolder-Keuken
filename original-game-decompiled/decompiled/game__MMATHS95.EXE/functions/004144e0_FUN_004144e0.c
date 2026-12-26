
/* ==== FUN_004144e0 @ 004144e0 ==== 
 * signature: undefined4 __stdcall FUN_004144e0(byte * param_1, byte * param_2, short param_3, short param_4)
 * body: 004144e0-00414511
 */

int FUN_004144e0(byte *param_1,byte *param_2,short param_3,short param_4)

{
  ushort uVar1;
  undefined4 in_EAX;
  ushort uVar2;
  ushort extraout_var;
  
  uVar2 = (ushort)((uint)in_EAX >> 0x10);
  if (param_4 == param_3) {
    uVar1 = FUN_00414390(param_1,param_2,param_3,param_4);
    uVar2 = extraout_var;
    if (uVar1 == 0) {
      return (uint)extraout_var << 0x10;
    }
  }
  return CONCAT22(uVar2,1);
}


