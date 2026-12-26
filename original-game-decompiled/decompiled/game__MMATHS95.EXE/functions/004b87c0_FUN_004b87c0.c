
/* ==== FUN_004b87c0 @ 004b87c0 ==== 
 * signature: int __stdcall FUN_004b87c0(byte * param_1, undefined4 * param_2)
 * body: 004b87c0-004b87fe
 */

int FUN_004b87c0(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_004b8500(param_1,&local_4);
  if (iVar1 == 0) {
    FUN_004d1e30(local_4,param_2);
    return 0;
  }
  FUN_004d1b80(param_2);
  return iVar1;
}


