
/* ==== FUN_00491530 @ 00491530 ==== 
 * signature: uint __stdcall FUN_00491530(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00491530-0049157e
 */

uint FUN_00491530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = OpenClipboard(DAT_00514408);
  if (BVar1 == 0) {
    return 0xffffffd3;
  }
  iVar2 = (*DAT_005180e0)(1,0,DAT_005193e4,0,param_2,param_3,&param_1);
  CloseClipboard();
  return -(uint)(iVar2 == 0) & 0xffffff9c;
}


