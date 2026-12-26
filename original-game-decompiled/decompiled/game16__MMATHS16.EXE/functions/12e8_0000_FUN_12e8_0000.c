
/* ==== FUN_12e8_0000 @ 12e8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0000(void)
 * body: 12e8:0000-12e8:003f
 */

undefined4 __stdcall16far
FUN_12e8_0000(undefined2 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
                    /* Segment:    94
                       Offset:     00142380
                       Length:     0ab5
                       Min Alloc:  0ab6
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = FUN_1298_068e(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_12e8_02b2(param_1,*(undefined1 *)(param_2 + (int)param_4));
    if (iVar1 != 0) {
      bVar2 = 0xfffd < param_2;
      param_2 = param_2 + 2;
      goto LAB_12e8_0030;
    }
  }
  bVar2 = 0xfffe < param_2;
  param_2 = param_2 + 1;
LAB_12e8_0030:
  return CONCAT22(param_3 + (uint)bVar2,param_2);
}


