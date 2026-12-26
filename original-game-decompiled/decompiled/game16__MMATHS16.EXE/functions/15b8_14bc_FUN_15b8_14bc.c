
/* ==== FUN_15b8_14bc @ 15b8:14bc ==== 
 * signature: undefined __cdecl16far FUN_15b8_14bc(void)
 * body: 15b8:14bc-15b8:14e1
 */

undefined2 __cdecl16far FUN_15b8_14bc(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 0x40;
  iVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = GLOBALLOCK((uint *)&UINT_1610_1740,iVar1,uVar2);
    return uVar2;
  }
  return 0;
}


