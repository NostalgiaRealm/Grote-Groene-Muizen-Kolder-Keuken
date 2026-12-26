
/* ==== FUN_00476ec0 @ 00476ec0 ==== 
 * signature: short __stdcall FUN_00476ec0(LPCSTR param_1, ushort param_2)
 * body: 00476ec0-00476f4b
 */

short FUN_00476ec0(LPCSTR param_1,ushort param_2)

{
  short sVar1;
  HFILE HVar2;
  undefined2 local_8a;
  _OFSTRUCT local_88;
  
  HVar2 = OpenFile(param_1,&local_88,0x100);
  if ((short)HVar2 == -1) {
    return -1;
  }
  HVar2 = _lcreat(param_1,(uint)param_2);
  if ((short)HVar2 != -1) {
    _lclose((int)(short)HVar2);
    sVar1 = FUN_0045e320(param_1,-(ushort)((param_2 & 1) == 0) & 2,&local_8a);
    return sVar1;
  }
  return -1;
}


