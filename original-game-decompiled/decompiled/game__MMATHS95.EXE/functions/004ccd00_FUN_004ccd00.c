
/* ==== FUN_004ccd00 @ 004ccd00 ==== 
 * signature: undefined4 __stdcall FUN_004ccd00(short param_1)
 * body: 004ccd00-004ccd27
 */

undefined4 FUN_004ccd00(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00412ce0(param_1);
  if (*(int *)(iVar1 + 4) == 0) {
    iVar2 = FUN_004e8670();
    *(int *)(iVar1 + 4) = iVar2;
  }
  return *(undefined4 *)(iVar1 + 4);
}


