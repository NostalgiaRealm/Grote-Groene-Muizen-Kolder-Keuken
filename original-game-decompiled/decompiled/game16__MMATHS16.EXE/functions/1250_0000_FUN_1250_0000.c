
/* ==== FUN_1250_0000 @ 1250:0000 ==== 
 * signature: undefined __stdcall16far FUN_1250_0000(void)
 * body: 1250:0000-1250:00ef
 */

void __stdcall16far FUN_1250_0000(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  undefined4 local_8;
  
                    /* Segment:    75
                       Offset:     00120900
                       Length:     0fd1
                       Min Alloc:  0fd2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((param_1 != (int)DAT_1610_2944) || (param_2 != DAT_1610_2944._2_2_)) {
    FUN_1010_0592(param_1,param_2);
  }
  DAT_1610_2944 = 0;
  iVar1 = *(int *)(param_1 + 0x5a);
  if (iVar1 != -1) {
    FUN_10f8_0c94(DAT_1610_07f6,(byte *)DAT_1610_07f2,(int)((ulong)DAT_1610_07f2 >> 0x10));
    if (((((*DAT_1610_07f2 & 4) != 0) && (DAT_1610_07f6 != DAT_1610_05b2)) &&
        (DAT_1610_07f6 != DAT_1610_0610)) &&
       (*(int *)((int)*(undefined4 *)*DAT_1610_295c + 0x3a) != DAT_1610_07f6)) {
      DELETEDC(0x10f8,DAT_1610_07f6);
      DAT_1610_07f6 = 0;
    }
  }
  if (iVar1 != -1) {
    plVar3 = (long *)(iVar1 * 4 + 0x6ca8);
    local_8 = (long *)CONCAT22(DAT_1610_1ece,plVar3);
    if (*plVar3 != 0) {
      FUN_1138_005a((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
      *local_8 = 0;
      DAT_1610_07f2 = (byte *)0x0;
    }
  }
  bVar2 = false;
  plVar3 = (long *)0x6ca8;
  do {
    if (bVar2) break;
    if ((*plVar3 != 0) && (*(long *)((int)*plVar3 + 2) != 0)) {
      bVar2 = true;
    }
    plVar3 = plVar3 + 1;
  } while (plVar3 < (long *)0x6da8);
  if (!bVar2) {
    FUN_12a8_07de();
  }
  return;
}


