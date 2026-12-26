
/* ==== FUN_00441b80 @ 00441b80 ==== 
 * signature: uint __stdcall FUN_00441b80(short param_1, LPVOID param_2, uint param_3)
 * body: 00441b80-00441bdc
 */

uint FUN_00441b80(short param_1,LPVOID param_2,uint param_3)

{
  UINT uBytes;
  UINT UVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    uVar2 = param_3;
    do {
      uBytes = 0xf000;
      if (uVar2 < 0xf001) {
        uBytes = uVar2 & 0xffff;
      }
      UVar1 = _lread((int)param_1,param_2,uBytes);
      if (UVar1 != uBytes) {
        return 0xffffffff;
      }
      uVar2 = uVar2 - uBytes;
      param_2 = (LPVOID)((int)param_2 + uBytes);
    } while (uVar2 != 0);
  }
  return param_3;
}


