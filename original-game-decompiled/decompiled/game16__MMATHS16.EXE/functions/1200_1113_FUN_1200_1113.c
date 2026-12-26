
/* ==== FUN_1200_1113 @ 1200:1113 ==== 
 * signature: undefined __stdcall16far FUN_1200_1113(void)
 * body: 1200:1113-1200:11c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1200_1113(int param_1,uint param_2,int param_3,int param_4)

{
  uint local_6;
  
  for (local_6 = param_2; local_6 < param_1 + 1U; local_6 = local_6 + 1) {
    *_DAT_1610_28c0 = param_4 + *(int *)((local_6 % 4) * 4 + 0x5ee0);
    DAT_1610_28c0[1] = param_3 + *(int *)((local_6 % 4) * 4 + 0x5ee2);
    _DAT_1610_28c0 =
         (int *)CONCAT22((uint)((int *)0xfffb < DAT_1610_28c0) * 0x1000 + DAT_1610_28c2,
                         DAT_1610_28c0 + 2);
  }
  return (param_1 + 1U) - param_2;
}


