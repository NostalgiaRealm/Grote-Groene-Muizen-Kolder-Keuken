
/* ==== FUN_00434b20 @ 00434b20 ==== 
 * signature: int __stdcall FUN_00434b20(int param_1)
 * body: 00434b20-00434b5e
 */

int FUN_00434b20(int param_1)

{
  int iVar1;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  DWORD local_4;
  
  iVar1 = FUN_00434a90(param_1,&local_10,&local_c,&local_4,&local_8);
  if (iVar1 != 0) {
    return local_c * local_10;
  }
  return -1;
}


