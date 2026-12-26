
/* ==== FUN_13a0_0000 @ 13a0:0000 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0000(void)
 * body: 13a0:0000-13a0:0076
 */

void __stdcall16far FUN_13a0_0000(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
                    /* Segment:    117
                       Offset:     00163400
                       Length:     1b67
                       Min Alloc:  1b68
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined1 *)(iVar1 + 1) = 0;
  uVar4 = (undefined2)((ulong)((undefined4 *)param_1)[3] >> 0x10);
  iVar2 = (int)((undefined4 *)param_1)[3];
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x2e);
  FUN_1090_0000((undefined2 *)&DAT_1610_2a24,0x1610,iVar2 + 0x1e,uVar4,iVar1 + 0xc,uVar3);
  *(int *)(iVar1 + 0x12) = DAT_1610_2a2a - DAT_1610_2a26;
  *(int *)(iVar1 + 0x10) = DAT_1610_2a28 - DAT_1610_2a24;
  *(undefined1 *)(iVar1 + 10) = 0xff;
  *(undefined1 *)(iVar1 + 0xb) = 0;
  FUN_1040_0326(param_1);
  return;
}


