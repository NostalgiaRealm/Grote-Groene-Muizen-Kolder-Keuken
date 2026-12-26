
/* ==== FUN_004ffa19 @ 004ffa19 ==== 
 * signature: undefined4 __cdecl FUN_004ffa19(LPCSTR param_1)
 * body: 004ffa19-004ffa48
 */

undefined4 __cdecl FUN_004ffa19(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  undefined4 uVar3;
  
  BVar1 = DeleteFileA(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_005029fb(uVar2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


