
/* ==== FUN_00461750 @ 00461750 ==== 
 * signature: ushort __stdcall FUN_00461750(int param_1, ushort param_2)
 * body: 00461750-004617e7
 */

ushort FUN_00461750(int param_1,ushort param_2)

{
  UINT UVar1;
  UINT UVar2;
  
  if (param_1 == 0) {
    if (((param_2 & 1) != 0) && ((param_2 & 2) != 0)) {
      WriteProfileStringA(s_TrueType_005192a8,s_TTOnly_005192a0,&DAT_00519298);
    }
  }
  else {
    UVar1 = GetProfileIntA(s_TrueType_005192a8,s_TTEnable_005192b4,1);
    UVar2 = GetProfileIntA(s_TrueType_005192a8,s_TTOnly_005192a0,0);
    param_2 = 0;
    if ((UVar1 != 0) && (param_2 = 1, UVar2 != 0)) {
      WriteProfileStringA(s_TrueType_005192a8,s_TTOnly_005192a0,&DAT_0051929c);
      return 3;
    }
  }
  return param_2;
}


