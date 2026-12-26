
/* ==== FUN_1120_0000 @ 1120:0000 ==== 
 * signature: undefined __stdcall16far FUN_1120_0000(void)
 * body: 1120:0000-1120:005b
 */

int __stdcall16far FUN_1120_0000(long param_1,long param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  
                    /* Segment:    37
                       Offset:     000eed80
                       Length:     105e
                       Min Alloc:  105f
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  iVar1 = FUN_10a0_0706(param_3);
  if (iVar1 == 0) {
    if (param_2 <= param_1) {
      lVar2 = FUN_11e0_06e8(0,param_1,(int)param_2,param_2._2_2_,param_3);
      if (lVar2 < 0) {
        iVar1 = (int)lVar2;
      }
      if ((*(uint *)((int)*param_3 + 0x14) & (uint)(iVar1 == 0)) != 0) {
        FUN_11e0_06c4(param_3);
      }
    }
  }
  return iVar1;
}


