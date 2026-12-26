
/* ==== FUN_14e8_0886 @ 14e8:0886 ==== 
 * signature: undefined __cdecl16far FUN_14e8_0886(void)
 * body: 14e8:0886-14e8:08ca;14e8:08cc-14e8:08d1
 */

undefined2 __cdecl16far FUN_14e8_0886(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  long lVar3;
  
  iVar1 = GETWINDOW(unaff_CS,5);
  do {
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = GETWINDOW((uint *)&UINT_1610_1740,2);
    iVar2 = GETWINDOW((uint *)&UINT_1610_1740,4);
  } while ((iVar2 != 0) || (lVar3 = SENDMESSAGE((uint *)&UINT_1610_1740,0,0,0,0x11), lVar3 != 0));
  return 0;
}


