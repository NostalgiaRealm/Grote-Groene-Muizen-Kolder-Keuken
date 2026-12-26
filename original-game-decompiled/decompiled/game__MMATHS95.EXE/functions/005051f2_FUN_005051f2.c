
/* ==== FUN_005051f2 @ 005051f2 ==== 
 * signature: undefined4 __cdecl FUN_005051f2(int param_1, uint param_2)
 * body: 005051f2-00505275
 */

undefined4 __cdecl FUN_005051f2(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_0051d244 + 0xfff & 0xfffff000;
  if (DAT_0051d244 < DAT_0051d248) {
    DAT_0051d244 = DAT_0051d244 * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_00515600)[param_1 * 3] = pvVar1;
    (&DAT_00515608)[param_1 * 3] = dwSize;
    (&DAT_00515604)[param_1 * 3] = 0;
    iVar2 = FUN_00505276(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00505323(param_1);
  }
  return 0xffffffff;
}


