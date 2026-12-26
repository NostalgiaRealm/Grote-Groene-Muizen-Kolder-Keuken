
/* ==== FUN_004839c0 @ 004839c0 ==== 
 * signature: bool __stdcall FUN_004839c0(int * param_1)
 * body: 004839c0-00483a1a
 */

bool FUN_004839c0(int *param_1)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  int local_4;
  
  *DAT_00514574 = 0;
  iVar2 = FUN_00482f60(param_1,&local_4);
  bVar3 = false;
  if (iVar2 == 0) {
    if (local_4 != 0) {
      sVar1 = FUN_00460a10(param_1,1);
      return (bool)('\x01' - (sVar1 == 0));
    }
    sVar1 = FUN_00460a10(param_1,0);
    bVar3 = sVar1 != 0;
  }
  return bVar3;
}


