
/* ==== FUN_13c0_136c @ 13c0:136c ==== 
 * signature: undefined __stdcall16far FUN_13c0_136c(void)
 * body: 13c0:136c-13c0:13c3
 */

int __stdcall16far FUN_13c0_136c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = GETPARENT();
  uVar2 = GETWINDOWWORD((uint *)&UINT_1610_1740,0);
  if (iVar1 != 0) {
    iVar1 = GETWINDOW((uint *)&UINT_1610_1740,5);
    while ((iVar1 != 0 && (uVar3 = GETWINDOWWORD((uint *)&UINT_1610_1740,0), uVar2 < uVar3))) {
      iVar4 = GETWINDOW((uint *)&UINT_1610_1740,2);
      iVar5 = iVar1;
      iVar1 = iVar4;
    }
  }
  return iVar5;
}


