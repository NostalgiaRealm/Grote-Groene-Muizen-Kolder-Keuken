
/* ==== FUN_1368_0000 @ 1368:0000 ==== 
 * signature: undefined __stdcall16far FUN_1368_0000(void)
 * body: 1368:0000-1368:00ae
 */

void __stdcall16far FUN_1368_0000(long param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 local_e;
  undefined2 uStack_a;
  undefined4 local_8;
  undefined2 uStack_4;
  
                    /* Segment:    110
                       Offset:     00158e80
                       Length:     0b7f
                       Min Alloc:  0b80
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) != 0) {
    FUN_1308_0da0(0xe0004);
    FUN_1308_0f38(param_1);
    FUN_1308_0e36();
  }
  iVar2 = FUN_1360_0caa(&local_8,unaff_SS,&local_e,unaff_SS,param_1);
  if (iVar2 != -1) {
    if (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x50) != param_1) {
      pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x40);
      *pbVar1 = *pbVar1 | 1;
      *(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x50) = param_1;
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
    *(undefined4 *)(iVar2 + 0xd6) = local_8;
    *(undefined2 *)(iVar2 + 0xda) = uStack_4;
    uVar4 = FUN_10f0_0e06(&local_8,unaff_SS);
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
    *(undefined2 *)(iVar2 + 0xf2) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0xf4) = (int)((ulong)uVar4 >> 0x10);
    if ((*(byte *)*(undefined4 *)&DAT_1610_07f2 & 2) != 0) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined4 *)(iVar2 + 0x24) = local_e;
      *(undefined2 *)(iVar2 + 0x28) = uStack_a;
    }
  }
  return;
}


