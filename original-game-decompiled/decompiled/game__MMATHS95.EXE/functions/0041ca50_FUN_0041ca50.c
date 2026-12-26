
/* ==== FUN_0041ca50 @ 0041ca50 ==== 
 * signature: undefined4 __stdcall FUN_0041ca50(DWORD param_1)
 * body: 0041ca50-0041ca7b
 */

undefined4 FUN_0041ca50(DWORD param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  bVar1 = FUN_00410030(param_1);
  if (!bVar1) {
    cVar2 = FUN_004253d0(param_1);
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
  }
  return uVar3;
}


