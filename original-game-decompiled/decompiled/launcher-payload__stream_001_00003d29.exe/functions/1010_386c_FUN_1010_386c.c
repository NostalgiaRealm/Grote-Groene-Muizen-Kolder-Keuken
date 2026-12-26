
/* ==== FUN_1010_386c @ 1010:386c ==== 
 * signature: undefined __cdecl16far FUN_1010_386c(void)
 * body: 1010:386c-1010:38cf
 */

undefined2 __cdecl16far FUN_1010_386c(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_0964(0x1088,local_102);
    return uVar2;
  }
  if (param_3 == 0) {
    param_3 = 0x80;
  }
  iVar1 = _WOWCALLPROC32(DAT_1018_0914,DAT_1018_0916,2,0,2,0,param_1,param_2,param_3,0);
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}


