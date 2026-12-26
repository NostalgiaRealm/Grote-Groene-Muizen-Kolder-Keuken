
/* ==== FUN_1358_0000 @ 1358:0000 ==== 
 * signature: undefined __stdcall16far FUN_1358_0000(void)
 * body: 1358:0000-1358:0095
 */

void __stdcall16far
FUN_1358_0000(undefined4 param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int local_8;
  int iStack_6;
  
                    /* Segment:    108
                       Offset:     00156f00
                       Length:     0cd9
                       Min Alloc:  0cd9
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = 0x1610;
  uVar1 = *param_2;
  local_8 = (int)param_2[1];
  iStack_6 = (int)((ulong)param_2[1] >> 0x10);
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (*(int *)((int)DAT_1610_07f2 + 0x38) != param_5) {
    *(int *)((int)DAT_1610_07f2 + 0x38) = param_5;
    uVar4 = DAT_1610_07f6;
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
  }
  iVar2 = FUN_1348_018e(param_1,(int)uVar1,(int)((ulong)uVar1 >> 0x10),local_8 + 1,iStack_6 + 1);
  if (iVar2 != 0) {
    if (-1 < param_4) {
      FUN_1070_03f2(1,param_4);
    }
    if ((*(byte *)((int)DAT_1610_07f2 + 0x41) & 0x80) == 0) {
      FUN_1060_0ee8(uVar4);
    }
    FUN_11c8_0000(iVar2,(int)DAT_1610_0688,(int)((ulong)DAT_1610_0688 >> 0x10),DAT_1610_07f6);
  }
  FUN_1200_0320();
  return;
}


