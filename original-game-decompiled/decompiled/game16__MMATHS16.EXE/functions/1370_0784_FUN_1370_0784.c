
/* ==== FUN_1370_0784 @ 1370:0784 ==== 
 * signature: undefined __cdecl16far FUN_1370_0784(void)
 * body: 1370:0784-1370:07bb
 */

void __cdecl16far FUN_1370_0784(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_82 [128];
  
  LSTRCPY(unaff_CS,CONCAT22((int)((ulong)DAT_1610_083e >> 0x10),(int)DAT_1610_083e + 10),local_82);
  iVar1 = LSTRLEN((uint *)&UINT_1610_1740,local_82);
  local_82[iVar1 + -1] = 0x32;
  FUN_1600_141a(0,local_82,unaff_SS);
  return;
}


