
/* ==== FUN_12c8_1254 @ 12c8:1254 ==== 
 * signature: undefined __cdecl16far FUN_12c8_1254(void)
 * body: 12c8:1254-12c8:1318
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12c8_1254(void)

{
  int *piVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  FUN_1258_03aa();
  FUN_12c8_0dee();
  puVar3 = (uint *)0x11c8;
  FUN_11c8_0042();
  if (((int *)DAT_1610_2a68)[1] != 0 || *DAT_1610_2a68 != 0) {
    (*DAT_1610_2a80)(0x11c8,0,*DAT_1610_2a68,((int *)DAT_1610_2a68)[1]);
  }
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (((int *)DAT_1610_2a68)[0x3c0] != 0 || ((int *)DAT_1610_2a68)[0x3bf] != 0) {
    puVar3 = (uint *)&UINT_1610_1740;
    FREEPROCINSTANCE();
  }
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (((int *)DAT_1610_2a68)[0x3c3] != 0 || ((int *)DAT_1610_2a68)[0x3c2] != 0) {
    puVar3 = (uint *)&UINT_1610_1740;
    FREEPROCINSTANCE();
  }
  FUN_12c8_0e42();
  if (_DAT_1610_2b98 != (code *)0x0) {
    (*_DAT_1610_2b98)();
  }
  piVar1 = DAT_1610_2a68;
  piVar1[0] = 0;
  piVar1[1] = 0;
  if (((int *)DAT_1610_2a68)[0x3bb] != 0) {
    FREELIBRARY(puVar3,((int *)DAT_1610_2a68)[0x3bb]);
    ((int *)DAT_1610_2a68)[0x3bb] = 0;
  }
  FUN_12c8_132e();
  FUN_1120_0e94(0x8b0,DAT_1610_2a68);
  return;
}


