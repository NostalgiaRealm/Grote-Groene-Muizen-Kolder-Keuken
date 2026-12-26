
/* ==== FUN_004d0f60 @ 004d0f60 ==== 
 * signature: int __stdcall FUN_004d0f60(short param_1)
 * body: 004d0f60-004d0f9e
 */

int FUN_004d0f60(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = FUN_00459d80(param_1,0,1);
  if (iVar1 != -1) {
    iVar2 = FUN_00459d80(param_1,0,2);
    if (iVar2 != -1) {
      FUN_00459d80(param_1,iVar1,0);
    }
  }
  return iVar2;
}


