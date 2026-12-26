
/* ==== FUN_004ed230 @ 004ed230 ==== 
 * signature: undefined __stdcall FUN_004ed230(byte * param_1, int param_2, undefined1 * param_3)
 * body: 004ed230-004ed333
 */

void FUN_004ed230(byte *param_1,int param_2,undefined1 *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  byte local_338 [264];
  int local_230 [70];
  uint local_118 [5];
  char local_104 [260];
  
  *param_3 = 0;
  param_3[1] = 0;
  if (0 < param_2) {
    FUN_00427cc0(local_230,param_1,2);
    FUN_0042b030(&DAT_0051b7b4,local_338);
    FUN_00429570(local_230,local_338);
    FUN_00427a30(local_230,local_338);
    FUN_004294d0(local_230);
    FUN_0042a0f0(local_338,local_338);
    pvVar1 = FUN_004ffdac((LPCSTR)local_338,local_118);
    if (pvVar1 != (HANDLE)0xffffffff) {
      do {
        if (((local_118[0] & 6) == 0) && (local_104[0] != '.')) {
          param_2 = param_2 + -1;
        }
      } while ((param_2 != 0) && (iVar2 = FUN_004ffea7(pvVar1,local_118), iVar2 != -1));
      FUN_004fff9d(pvVar1);
      if (param_2 == 0) {
        FUN_0042b030(local_104,param_3);
      }
    }
  }
  return;
}


