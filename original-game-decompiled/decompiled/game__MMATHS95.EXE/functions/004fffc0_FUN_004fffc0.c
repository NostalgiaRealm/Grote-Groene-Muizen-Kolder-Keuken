
/* ==== FUN_004fffc0 @ 004fffc0 ==== 
 * signature: int __cdecl FUN_004fffc0(FILETIME * param_1)
 * body: 004fffc0-00500026
 */

int __cdecl FUN_004fffc0(FILETIME *param_1)

{
  BOOL BVar1;
  int iVar2;
  _SYSTEMTIME local_1c;
  _FILETIME local_c;
  
  if ((((param_1->dwLowDateTime != 0) || (param_1->dwHighDateTime != 0)) &&
      (BVar1 = FileTimeToLocalFileTime(param_1,&local_c), BVar1 != 0)) &&
     (BVar1 = FileTimeToSystemTime(&local_c,&local_1c), BVar1 != 0)) {
    iVar2 = FUN_00501178((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,
                         (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond);
    return iVar2;
  }
  return -1;
}


