
/* ==== FUN_0040a8c0 @ 0040a8c0 ==== 
 * signature: undefined4 __cdecl FUN_0040a8c0(LPCSTR param_1, LPCSTR param_2)
 * body: 0040a8c0-0040a8f4
 */

undefined4 __cdecl FUN_0040a8c0(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  ulong uVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  if (uVar2 != 0) {
    __dosmaperr(uVar2);
    return 0xffffffff;
  }
  return 0;
}


