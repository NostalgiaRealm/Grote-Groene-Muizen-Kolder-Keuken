
/* ==== FUN_00491460 @ 00491460 ==== 
 * signature: undefined4 __stdcall FUN_00491460(undefined4 param_1, int param_2, int * param_3)
 * body: 00491460-00491528
 */

undefined4 FUN_00491460(undefined4 param_1,int param_2,int *param_3)

{
  BOOL BVar1;
  int iVar2;
  UINT UVar3;
  UINT format;
  undefined4 local_4;
  
  local_4 = 0xffffff9a;
  *param_3 = 0;
  BVar1 = OpenClipboard(DAT_00514408);
  if (BVar1 == 0) {
    return 0xffffffd3;
  }
  if ((param_2 != 0x42495444) ||
     (iVar2 = (*DAT_005180e0)(0,8,DAT_005193e4,param_1,0x42495444,param_3,&local_4), iVar2 == 0)) {
    format = 0;
    do {
      UVar3 = EnumClipboardFormats(format);
      format = UVar3 & 0xffff;
      if ((short)UVar3 == 0) break;
      iVar2 = (*DAT_005180e0)(0,format,DAT_005193e4,param_1,param_2,param_3,&local_4);
      *param_3 = *param_3 + 1;
    } while (iVar2 == 0);
  }
  DAT_005195c0 = 1;
  CloseClipboard();
  DAT_005195c0 = 0;
  return local_4;
}


