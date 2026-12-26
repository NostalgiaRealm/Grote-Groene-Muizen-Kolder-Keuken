
/* ==== FUN_004f6a10 @ 004f6a10 ==== 
 * signature: WORD __cdecl FUN_004f6a10(LPCSTR param_1)
 * body: 004f6a10-004f6a46
 */

WORD __cdecl FUN_004f6a10(LPCSTR param_1)

{
  HFILE HVar1;
  _OFSTRUCT local_88;
  
  HVar1 = OpenFile(param_1,&local_88,0x200);
  if (HVar1 == -1) {
    return local_88.nErrCode;
  }
  return 0;
}


