
/* ==== FUN_1010_3d6e @ 1010:3d6e ==== 
 * signature: undefined __cdecl16far FUN_1010_3d6e(void)
 * body: 1010:3d6e-1010:3dce
 */

undefined2 __cdecl16far
FUN_1010_3d6e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 local_6 [2];
  
  if (DAT_1018_0456 != 0) {
    iVar1 = _WOWCALLPROC32(DAT_1018_0930,DAT_1018_0932,10,0,5,0,param_1,param_2,param_3,param_4,
                           param_5,0,local_6);
    if (in_DX == 0 && iVar1 == 0) {
      local_6[0] = 0;
    }
    return local_6[0];
  }
  uVar2 = _LREAD(unaff_CS,param_5,param_3,param_4);
  return uVar2;
}


