
/* ==== FUN_12d8_159e @ 12d8:159e ==== 
 * signature: undefined __cdecl16far FUN_12d8_159e(void)
 * body: 12d8:159e-12d8:15f6
 */

undefined2 __cdecl16far FUN_12d8_159e(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if (DAT_1610_0ccc != (undefined4 *)0x0) {
    iVar1 = *(int *)((int)*DAT_1610_0ccc + 8) + 1;
    iVar2 = 1;
    if (1 < iVar1) {
      do {
        lVar3 = FUN_1150_03cc(iVar2,DAT_1610_0ccc);
        if (lVar3 != 0) {
          FUN_14a0_0c54(lVar3);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    FUN_1068_0546(1,0xccc,0x1610);
  }
  return 0;
}


