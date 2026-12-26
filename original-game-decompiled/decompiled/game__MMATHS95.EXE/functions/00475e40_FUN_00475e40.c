
/* ==== FUN_00475e40 @ 00475e40 ==== 
 * signature: ushort __stdcall FUN_00475e40(UINT param_1, undefined4 param_2)
 * body: 00475e40-00475ebf
 */

ushort FUN_00475e40(UINT param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  ushort local_102;
  BYTE local_100 [17];
  byte local_ef;
  byte local_ee;
  
  GetKeyboardState(local_100);
  if (((DAT_00514014 & 0x100) != 0) && (local_ef = local_ef & 0x7f, (DAT_00514014 & 0x800) != 0)) {
    local_ee = local_ee & 0x7f;
  }
  iVar2 = ToAscii(param_1,(uint)((ushort)((uint)param_2 >> 0x10) & 0xff),local_100,&local_102,0);
  if (0 < iVar2) {
    return local_102 & 0xff;
  }
  uVar1 = FUN_00475d70(param_1);
  return (ushort)CONCAT31(extraout_var,uVar1);
}


