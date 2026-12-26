
/* ==== FUN_004ef510 @ 004ef510 ==== 
 * signature: undefined4 * __stdcall FUN_004ef510(HMODULE param_1, LPCSTR param_2)
 * body: 004ef510-004ef58f
 */

undefined4 * FUN_004ef510(HMODULE param_1,LPCSTR param_2)

{
  HRSRC hResInfo;
  DWORD DVar1;
  LPVOID _Src;
  HGLOBAL hResData;
  undefined4 *local_4;
  
  hResData = (HGLOBAL)0x0;
  local_4 = (undefined4 *)0x0;
  hResInfo = FindResourceA(param_1,param_2,&DAT_0051b844);
  if (hResInfo != (HRSRC)0x0) {
    DVar1 = SizeofResource(param_1,hResInfo);
    hResData = LoadResource(param_1,hResInfo);
    if (hResData == (HGLOBAL)0x0) {
      return (undefined4 *)0x0;
    }
    _Src = LockResource(hResData);
    local_4 = (undefined4 *)FUN_00410fa0((int)(short)DVar1,1);
    if (local_4 != (undefined4 *)0x0) {
      FID_conflict__memcpy((void *)*local_4,_Src,(int)(short)DVar1);
    }
  }
  if (hResData != (HGLOBAL)0x0) {
    FreeResource(hResData);
  }
  return local_4;
}


