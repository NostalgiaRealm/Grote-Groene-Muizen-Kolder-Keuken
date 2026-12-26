
/* ==== FUN_1200_0000 @ 1200:0000 ==== 
 * signature: undefined __stdcall16far FUN_1200_0000(void)
 * body: 1200:0000-1200:0089
 */

void __stdcall16far FUN_1200_0000(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
                    /* Segment:    65
                       Offset:     00112200
                       Length:     191b
                       Min Alloc:  191c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (*(int *)((int)DAT_1610_07f2 + 0x38) != param_4) {
    *(int *)((int)DAT_1610_07f2 + 0x38) = param_4;
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
  }
  iVar1 = FUN_1200_034c((int)param_1 != 0x168,param_1,(int)*param_2,(int)((ulong)*param_2 >> 0x10),
                        (int)((undefined4 *)param_2)[1],
                        (int)((ulong)((undefined4 *)param_2)[1] >> 0x10));
  if (iVar1 != 0) {
    if (-1 < param_3) {
      FUN_1070_03f2(1,param_3);
    }
    if ((*(byte *)((int)DAT_1610_07f2 + 0x41) & 0x80) == 0) {
      FUN_1060_0ee8();
    }
    FUN_11c8_0000(iVar1,(int)DAT_1610_0688,(int)((ulong)DAT_1610_0688 >> 0x10),DAT_1610_07f6);
  }
  FUN_1200_0320();
  return;
}


