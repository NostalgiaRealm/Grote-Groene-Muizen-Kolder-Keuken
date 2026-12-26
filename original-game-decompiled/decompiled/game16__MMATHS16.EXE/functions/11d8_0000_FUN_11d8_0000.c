
/* ==== FUN_11d8_0000 @ 11d8:0000 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0000(void)
 * body: 11d8:0000-11d8:0037
 */

void __stdcall16far FUN_11d8_0000(int *param_1,long param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  
                    /* Segment:    60
                       Offset:     0010bb80
                       Length:     1806
                       Min Alloc:  1807
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_2 != 0) {
    iVar1 = FUN_11d8_0038((int)param_2,param_2._2_2_,*(undefined4 *)&DAT_1610_06a4);
    *param_1 = iVar1;
    if (iVar1 != -1) {
      return;
    }
  }
  *param_1 = 0;
  return;
}


