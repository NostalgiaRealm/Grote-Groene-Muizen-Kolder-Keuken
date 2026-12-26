
/* ==== FUN_00436f20 @ 00436f20 ==== 
 * signature: undefined2 __stdcall FUN_00436f20(undefined4 * param_1, byte * param_2)
 * body: 00436f20-00436fd6
 */

undefined2 FUN_00436f20(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  short sVar2;
  CHAR local_40 [64];
  
  if ((param_2 != (byte *)0x0) && (param_1 != (undefined4 *)0x0)) {
    FUN_00435760(param_2,local_40);
    for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
      iVar1 = lstrcmpiA((LPCSTR)(param_1 + 6),local_40);
      if (iVar1 == 0) {
        return *(undefined2 *)(param_1 + 2);
      }
    }
    sVar2 = 0;
    if (0 < DAT_0051903c) {
      do {
        iVar1 = lstrcmpiA(*(LPCSTR *)(DAT_00519038 + 2 + sVar2 * 0xc),local_40);
        if (iVar1 == 0) {
          return *(undefined2 *)(DAT_00519038 + sVar2 * 0xc);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < DAT_0051903c);
    }
    return 0xffff;
  }
  return 0xffff;
}


