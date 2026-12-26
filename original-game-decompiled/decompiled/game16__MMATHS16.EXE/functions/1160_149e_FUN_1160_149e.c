
/* ==== FUN_1160_149e @ 1160:149e ==== 
 * signature: undefined __stdcall16far FUN_1160_149e(void)
 * body: 1160:149e-1160:14fe;1160:1500-1160:1508
 */

int __stdcall16far FUN_1160_149e(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < param_1) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    lVar3 = 0;
    if (((param_1 <= *(int *)(iVar1 + 8)) && (lVar3 = 0, 0 < param_2)) &&
       (lVar3 = 0,
       param_2 <= *(int *)((int)*DAT_1610_0cc8 + *(int *)(param_1 * 0x18 + iVar1 + 8) * 0x166 + 0xe)
       )) {
      lVar3 = FUN_1010_02c0(param_1,param_2);
    }
  }
  if (lVar3 != 0) {
    return (int)lVar3 + 0x14;
  }
  return 0;
}


