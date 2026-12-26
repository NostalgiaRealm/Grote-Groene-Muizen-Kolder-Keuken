
/* ==== FUN_1600_19c4 @ 1600:19c4 ==== 
 * signature: undefined __cdecl16far FUN_1600_19c4(void)
 * body: 1600:19c4-1600:19fa
 */

void __cdecl16far FUN_1600_19c4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  uVar1 = DAT_1610_2d16;
  INVALIDATERECT(unaff_CS,1,0,0,DAT_1610_2d16);
  iVar2 = GETTOPWINDOW((uint *)&UINT_1610_1740,uVar1);
  while (iVar2 != 0) {
    INVALIDATERECT((uint *)&UINT_1610_1740,1,0,0,iVar2);
    iVar2 = GETNEXTWINDOW((uint *)&UINT_1610_1740,2);
  }
  return;
}


