
/* ==== FUN_004c8a90 @ 004c8a90 ==== 
 * signature: int __stdcall FUN_004c8a90(DWORD param_1)
 * body: 004c8a90-004c8ad4
 */

int FUN_004c8a90(DWORD param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  DAT_0051a6c8 = 1;
  iVar2 = FUN_0040fee0();
  iVar3 = FUN_004a14c0();
  if (iVar3 < (int)param_1) {
    cVar1 = FUN_004253d0(param_1);
    if (cVar1 != '\0') {
      iVar3 = FUN_0040fee0();
      iVar3 = iVar3 - iVar2;
    }
  }
  DAT_0051a6c8 = 0;
  return iVar3;
}


