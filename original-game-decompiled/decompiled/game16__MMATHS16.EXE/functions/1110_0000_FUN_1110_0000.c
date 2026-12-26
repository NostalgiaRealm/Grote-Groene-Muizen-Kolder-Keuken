
/* ==== FUN_1110_0000 @ 1110:0000 ==== 
 * signature: undefined __stdcall16far FUN_1110_0000(void)
 * body: 1110:0000-1110:0028;1110:002a-1110:003e;1110:0040-1110:0079
 */

uint __stdcall16far
FUN_1110_0000(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  
                    /* Segment:    35
                       Offset:     000eb680
                       Length:     1d14
                       Min Alloc:  1d14
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  *param_1 = 0;
  puVar4 = (undefined4 *)FUN_1010_02c0(param_6);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  puVar4 = (undefined4 *)*puVar4;
  uVar1 = 0;
  if ((int)((ulong)puVar4 >> 0x10) != 0 || (undefined4 *)puVar4 != (undefined4 *)0x0) {
    uVar3 = (undefined2)((ulong)*puVar4 >> 0x10);
    iVar2 = (int)*puVar4;
    uVar1 = *(uint *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 6);
    if (iVar2 != 0 || uVar1 != 0) {
      uVar1 = FUN_1548_0428(param_1,param_2,param_3,param_4,param_5,uVar1,iVar2,
                            *(undefined4 *)&DAT_1610_29fc);
      return uVar1;
    }
  }
  return uVar1 & 0xff00;
}


