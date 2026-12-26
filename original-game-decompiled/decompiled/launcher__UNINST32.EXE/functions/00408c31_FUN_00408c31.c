
/* ==== FUN_00408c31 @ 00408c31 ==== 
 * signature: int __cdecl FUN_00408c31(LPCSTR param_1)
 * body: 00408c31-00408c41
 */

int __cdecl FUN_00408c31(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return -(uint)(DVar1 == 0xffffffff);
}


