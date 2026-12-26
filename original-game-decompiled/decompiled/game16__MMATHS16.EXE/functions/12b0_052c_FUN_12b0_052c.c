
/* ==== FUN_12b0_052c @ 12b0:052c ==== 
 * signature: undefined __cdecl16far FUN_12b0_052c(void)
 * body: 12b0:052c-12b0:0597
 */

void __cdecl16far FUN_12b0_052c(void)

{
  int iVar1;
  
  if (*(int *)((int)DAT_1610_083e + 0x1a8) != 0) {
    GLOBALUNLOCK();
    FUN_10c0_079a();
    *(undefined2 *)((int)DAT_1610_083e + 0x1a8) = 0;
  }
  iVar1 = *(int *)((int)DAT_1610_083e + 0x8a);
  if (0 < iVar1) {
    if (iVar1 != DAT_1610_01c8) {
      FUN_12a8_01fa();
    }
    *(undefined2 *)((int)DAT_1610_083e + 0x8a) = 0;
  }
  FUN_12b0_01e4();
  FUN_12a8_1b2a(DAT_1610_083e);
  return;
}


