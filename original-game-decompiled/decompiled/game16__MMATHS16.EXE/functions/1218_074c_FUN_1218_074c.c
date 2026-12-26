
/* ==== FUN_1218_074c @ 1218:074c ==== 
 * signature: undefined __cdecl16far FUN_1218_074c(void)
 * body: 1218:074c-1218:07a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl16far FUN_1218_074c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_1078_0e9c(0x30c,0x420000);
  if (iVar1 != 0) {
    DAT_1610_04d0 = DAT_1610_04d0 + 0x30c;
    puVar2 = (undefined4 *)GLOBALLOCK(0x1078,iVar1);
    DAT_1610_04ca = (undefined2)((ulong)puVar2 >> 0x10);
    DAT_1610_04c8 = (undefined4 *)puVar2;
    *(int *)(DAT_1610_04c8 + 1) = iVar1;
    *puVar2 = _DAT_1610_04c4;
    DAT_1610_04c8[0xc2] = 0xffffffff;
    _DAT_1610_04c4 = puVar2;
    return DAT_1610_04c8;
  }
  return (undefined4 *)0x0;
}


