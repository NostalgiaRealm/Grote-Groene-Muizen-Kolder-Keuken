
/* ==== FUN_1330_05c0 @ 1330:05c0 ==== 
 * signature: undefined __cdecl16far FUN_1330_05c0(void)
 * body: 1330:05c0-1330:060c
 */

void __cdecl16far FUN_1330_05c0(void)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1330_0102();
  if (in_DX != 0 || iVar1 != 0) {
    if ((*DAT_1610_07f2 & 2) == 0) {
      FUN_1350_079c(0x9032,0x1608,iVar1,in_DX);
    }
    else {
      FUN_1350_07c0(*(undefined4 *)0x902e,iVar1,in_DX);
    }
    FUN_1350_0530(iVar1,in_DX);
  }
  return;
}


