
/* ==== FUN_1390_0000 @ 1390:0000 ==== 
 * signature: undefined __stdcall16far FUN_1390_0000(void)
 * body: 1390:0000-1390:007c
 */

undefined2 __stdcall16far FUN_1390_0000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
                    /* Segment:    115
                       Offset:     00162300
                       Length:     093f
                       Min Alloc:  0940
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = 0;
  FUN_1078_0f88((int)param_2,(int)((ulong)param_2 >> 0x10));
  uVar4 = FUN_1078_0f16(param_1,param_2);
  uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar1 = (int)uVar4;
  if (*(long *)(iVar1 + 8) != -1) {
    if ((*(byte *)(iVar1 + 0xc) & 0x20) == 0) {
      uVar3 = FUN_1388_00f2(param_3,DAT_1610_279a);
    }
    else {
      uVar3 = FUN_1390_007e(1,uVar4,param_1,param_2);
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0xdf;
    }
  }
  FUN_1078_0fbe(param_2);
  return uVar3;
}


