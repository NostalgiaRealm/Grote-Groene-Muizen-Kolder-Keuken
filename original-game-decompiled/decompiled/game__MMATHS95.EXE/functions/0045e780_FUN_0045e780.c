
/* ==== FUN_0045e780 @ 0045e780 ==== 
 * signature: UINT __stdcall FUN_0045e780(byte param_1)
 * body: 0045e780-0045e7cb
 */

UINT FUN_0045e780(byte param_1)

{
  DWORD DVar1;
  UINT UVar2;
  char local_4 [4];
  
  DVar1 = GetLogicalDrives();
  if ((1 << (param_1 & 0x1f) & DVar1) == 0) {
    return 0;
  }
  local_4[1] = 0x3a;
  local_4[2] = 0x5c;
  local_4[3] = 0;
  local_4[0] = param_1 + 0x41;
  UVar2 = GetDriveTypeA(local_4);
  return UVar2;
}


