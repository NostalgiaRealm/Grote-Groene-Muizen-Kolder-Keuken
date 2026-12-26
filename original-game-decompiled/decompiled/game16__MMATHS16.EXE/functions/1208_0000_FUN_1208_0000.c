
/* ==== FUN_1208_0000 @ 1208:0000 ==== 
 * signature: undefined __stdcall16far FUN_1208_0000(void)
 * body: 1208:0000-1208:003c;1208:003e-1208:0098;1208:009a-1208:00c2
 */

undefined4 __stdcall16far FUN_1208_0000(undefined2 *param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  
                    /* Segment:    66
                       Offset:     00113d80
                       Length:     17a9
                       Min Alloc:  17aa
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((*(long *)(param_1 + 4) != 0) && (**(long **)(param_1 + 4) == 0)) {
    lVar1 = FUN_10d8_0fae(param_1,param_2);
    if (lVar1 == 0) {
      return 0;
    }
    FUN_10c0_0324(lVar1,(int)*(undefined4 *)(param_1 + 4),
                  (int)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10));
    if (**(long **)(param_1 + 4) == 0) {
      FUN_1130_0c7c((int)*(undefined4 *)(param_1 + 4),
                    (int)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      FUN_1220_06fe(lVar1,(int)**(undefined4 **)(param_1 + 4),
                    (int)((ulong)**(undefined4 **)(param_1 + 4) >> 0x10),
                    *(undefined2 *)((int)DAT_1610_083e + 0x8a));
      FUN_10d8_065e(**(undefined4 **)(param_1 + 4),lVar1,*param_1,(int)param_3,
                    (int)((ulong)param_3 >> 0x10),1);
    }
  }
  return CONCAT22(param_1[5],param_1[4]);
}


