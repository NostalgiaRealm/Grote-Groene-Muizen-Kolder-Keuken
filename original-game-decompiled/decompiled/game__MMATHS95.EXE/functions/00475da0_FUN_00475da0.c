
/* ==== FUN_00475da0 @ 00475da0 ==== 
 * signature: undefined __stdcall FUN_00475da0(int param_1)
 * body: 00475da0-00475e36
 */

void FUN_00475da0(int param_1)

{
  ushort uVar1;
  
  uVar1 = GetKeyState(0x10);
  if ((uVar1 & 0x8000) == 0) {
    DAT_00514014 = DAT_00514014 & 0xfdff;
  }
  else {
    DAT_00514014 = DAT_00514014 | 0x200;
  }
  uVar1 = GetKeyState(0x12);
  if (((uVar1 & 0x8000) == 0) || (param_1 != 0)) {
    DAT_00514014 = DAT_00514014 & 0xf7ff;
  }
  else {
    DAT_00514014 = DAT_00514014 | 0x800;
  }
  uVar1 = GetKeyState(0x11);
  if ((uVar1 & 0x8000) == 0) {
    DAT_00514014 = DAT_00514014 & 0xfeff;
  }
  else {
    DAT_00514014 = DAT_00514014 | 0x100;
  }
  uVar1 = GetKeyState(0x14);
  if ((uVar1 & 1) != 0) {
    DAT_00514014 = DAT_00514014 | 0x400;
    return;
  }
  DAT_00514014 = DAT_00514014 & 0xfbff;
  return;
}


