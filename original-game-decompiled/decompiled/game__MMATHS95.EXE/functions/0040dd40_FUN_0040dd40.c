
/* ==== FUN_0040dd40 @ 0040dd40 ==== 
 * signature: ushort __stdcall FUN_0040dd40(HDC param_1, undefined2 * param_2)
 * body: 0040dd40-0040ddb7
 */

ushort FUN_0040dd40(HDC param_1,undefined2 *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = GetDeviceCaps(param_1,0x26);
  iVar3 = GetDeviceCaps(param_1,0xe);
  iVar4 = GetDeviceCaps(param_1,0xc);
  uVar1 = (short)iVar4 * (short)iVar3;
  if (((short)iVar3 == 1) && (uVar1 == 0x10)) {
    uVar1 = 0x10;
  }
  else if ((short)uVar1 < 0xf) {
    if ((uVar1 == 8) && ((uVar2 & 0x100) != 0)) {
      uVar1 = 8;
    }
    else if (uVar1 == 4) {
      uVar1 = 4;
    }
    else if (uVar1 == 1) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0x18;
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (short)uVar2;
  }
  return uVar1 & 0xff;
}


