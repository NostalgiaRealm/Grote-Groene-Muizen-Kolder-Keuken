
/* ==== FUN_1008_0bf8 @ 1008:0bf8 ==== 
 * signature: undefined __cdecl16far FUN_1008_0bf8(void)
 * body: 1008:0bf8-1008:0c26;1008:0c28-1008:0c90
 */

undefined2 __cdecl16far FUN_1008_0bf8(int param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (-1 < param_1) {
    iVar1 = DAT_1610_14e8;
    if (DAT_1610_1648 != 0) {
      iVar1 = DAT_1610_14ec;
    }
    if (param_1 < iVar1) {
      lVar2 = FUN_1008_0c92();
      if (lVar2 == -1) {
        return 0xffff;
      }
      lVar3 = FUN_1008_0c92();
      if (lVar3 == lVar2) {
        return (int)lVar3;
      }
      FUN_1008_0c92();
      return (int)lVar3;
    }
  }
  DAT_1610_14d6 = 9;
  return 0xffff;
}


