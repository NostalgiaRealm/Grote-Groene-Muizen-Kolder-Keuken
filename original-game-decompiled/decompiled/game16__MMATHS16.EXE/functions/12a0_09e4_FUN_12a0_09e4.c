
/* ==== FUN_12a0_09e4 @ 12a0:09e4 ==== 
 * signature: undefined __cdecl16far FUN_12a0_09e4(void)
 * body: 12a0:09e4-12a0:0a24
 */

undefined2 __cdecl16far FUN_12a0_09e4(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  DAT_1610_00cc = FUN_1138_0044(4);
  lVar1 = DAT_1610_00cc;
  if (DAT_1610_00cc != 0) {
    DAT_1610_00ca = 1;
    iVar3 = 0;
    while( true ) {
      iVar2 = FUN_12a0_087c();
      lVar1 = DAT_1610_00cc;
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      if (DAT_1610_00ca <= iVar3) {
        return 1;
      }
    }
  }
  DAT_1610_00cc._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
  DAT_1610_00cc._0_2_ = (undefined2)lVar1;
  return 0;
}


