
/* ==== FILEWRITE @ 1010:3dd0 ==== 
 * signature: undefined __stdcall16far FILEWRITE(void)
 * body: 1010:3dd0-1010:3e39
 */

undefined2 __stdcall16far
FILEWRITE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
         undefined2 param_5)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 local_6 [2];
  
  if (DAT_1018_0456 == 0) {
    local_6[0] = _LWRITE(unaff_CS,param_1,param_2,param_3);
  }
  else {
    iVar1 = _WOWCALLPROC32(DAT_1018_0934,DAT_1018_0936,10,0,5,0,param_4,param_5,param_2,param_3,
                           param_1,0,local_6);
    if (in_DX == 0 && iVar1 == 0) {
      local_6[0] = 0;
    }
  }
  return local_6[0];
}


