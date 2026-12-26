
/* ==== FUN_00497910 @ 00497910 ==== 
 * signature: int __stdcall FUN_00497910(int param_1)
 * body: 00497910-00497953
 */

int FUN_00497910(int param_1)

{
  int iVar1;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  DWORD local_4;
  
  iVar1 = FUN_00434a90(param_1,&local_10,&local_c,&local_8,&local_4);
  if (iVar1 != 0) {
    return local_8 * local_c * local_10;
  }
  return -1;
}


