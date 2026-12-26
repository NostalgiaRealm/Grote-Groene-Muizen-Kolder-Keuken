
/* ==== FUN_1000_0c2e @ 1000:0c2e ==== 
 * signature: undefined __cdecl16far FUN_1000_0c2e(void)
 * body: 1000:0c2e-1000:0c75
 */

void __cdecl16far FUN_1000_0c2e(void)

{
  int unaff_BP;
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  
  iVar1 = unaff_BP + 1;
  uVar3 = 0x1018;
  if (DAT_1018_0352 != 0) {
    bVar2 = false;
    (*DAT_1018_0350)();
    if (bVar2) {
      FUN_1000_11fa();
      return;
    }
  }
  FUN_1000_0cfe(uVar3,iVar1);
  FUN_1000_0cfe();
  FUN_1000_0cfe();
  return;
}


