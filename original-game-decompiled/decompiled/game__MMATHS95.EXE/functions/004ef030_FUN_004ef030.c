
/* ==== FUN_004ef030 @ 004ef030 ==== 
 * signature: int __stdcall FUN_004ef030(undefined4 * param_1, short param_2)
 * body: 004ef030-004ef078
 */

int FUN_004ef030(undefined4 *param_1,short param_2)

{
  int iVar1;
  short local_10;
  short local_e;
  undefined2 local_c [3];
  ushort local_6 [3];
  
  local_10 = -1;
  iVar1 = 0;
  FUN_004eecf0((undefined4 *)0x0,param_1,local_c,&local_10,&local_e,param_2);
  if (local_10 != -1) {
    iVar1 = FUN_00409f00(local_6);
  }
  return iVar1;
}


