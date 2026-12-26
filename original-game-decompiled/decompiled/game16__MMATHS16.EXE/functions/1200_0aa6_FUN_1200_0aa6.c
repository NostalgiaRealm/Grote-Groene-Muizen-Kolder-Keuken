
/* ==== FUN_1200_0aa6 @ 1200:0aa6 ==== 
 * signature: undefined __stdcall16far FUN_1200_0aa6(void)
 * body: 1200:0aa6-1200:0ad3
 */

long __stdcall16far FUN_1200_0aa6(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = GETDEVICECAPS(unaff_CS,0xc);
  iVar2 = GETDEVICECAPS((uint *)&UINT_1610_1740,0xe);
  return (long)iVar2 * (long)iVar1;
}


