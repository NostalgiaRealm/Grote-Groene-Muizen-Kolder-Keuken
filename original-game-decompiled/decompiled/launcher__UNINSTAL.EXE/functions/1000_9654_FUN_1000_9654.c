
/* ==== FUN_1000_9654 @ 1000:9654 ==== 
 * signature: undefined __cdecl16near FUN_1000_9654(void)
 * body: 1000:9654-1000:96c2
 */

int __cdecl16near FUN_1000_9654(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    iVar1 = FUN_1000_13f0(local_102);
    return iVar1;
  }
  iVar1 = DAT_1008_03d0 + -1;
  if ((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) {
    if (DAT_1008_03d0 + -2 != 0 && 0 < iVar1) {
      return DAT_1008_03d0 + -2;
    }
    if (param_3 == 0) {
      param_3 = 0x80;
    }
    iVar1 = FUN_1000_aa18(DAT_1008_0700,DAT_1008_0702,2,0,2,0,param_1,param_2,param_3,0);
    if (in_DX == 0 && iVar1 == 0) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


