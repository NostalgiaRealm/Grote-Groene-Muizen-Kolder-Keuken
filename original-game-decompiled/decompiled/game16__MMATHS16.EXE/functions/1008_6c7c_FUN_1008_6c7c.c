
/* ==== FUN_1008_6c7c @ 1008:6c7c ==== 
 * signature: undefined __cdecl16near FUN_1008_6c7c(void)
 * body: 1008:6c7c-1008:6cec;1008:6cee-1008:6cf7
 */

undefined2 __cdecl16near FUN_1008_6c7c(void)

{
  undefined2 unaff_CS;
  long lVar1;
  uint uVar2;
  undefined2 uVar3;
  
  lVar1 = CONCAT22(DAT_1610_1b50,DAT_1610_1b4e);
  if (DAT_1610_1b52 == 0) {
    uVar3 = 0x1610;
    DAT_1610_1b52 = LOADLIBRARY(unaff_CS,0x1b5e);
    if (DAT_1610_1b52 < 0x21) {
      DAT_1610_1b4e = 0x665e;
      DAT_1610_1b50 = 0x1008;
      DAT_1610_1b52 = 0;
      return 1;
    }
    uVar2 = DAT_1610_1b52;
    lVar1 = GETPROCADDRESS((uint *)&UINT_1610_1740,(char *)s__EntryPoint_1610_1b67,0x1610);
    if (lVar1 == 0) {
      DAT_1610_1b4e = 0x665e;
      DAT_1610_1b50 = 0x1008;
      FREELIBRARY((uint *)&UINT_1610_1740,DAT_1610_1b52,uVar2,uVar3);
      DAT_1610_1b52 = 0;
      return 2;
    }
  }
  DAT_1610_1b50 = (undefined2)((ulong)lVar1 >> 0x10);
  DAT_1610_1b4e = (undefined2)lVar1;
  DAT_1610_1b54 = DAT_1610_1b54 + 1;
  return 0;
}


