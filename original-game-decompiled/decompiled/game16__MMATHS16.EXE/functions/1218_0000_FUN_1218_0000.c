
/* ==== FUN_1218_0000 @ 1218:0000 ==== 
 * signature: undefined __stdcall16far FUN_1218_0000(void)
 * body: 1218:0000-1218:0065
 */

void __stdcall16far FUN_1218_0000(int param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
                    /* Segment:    68
                       Offset:     00117180
                       Length:     13e5
                       Min Alloc:  13e6
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_2 != 0) {
    uVar2 = *(undefined4 *)
             *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x87a4 + (int)param_2 * 0x16 + 0x10)
    ;
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    puVar1 = (undefined4 *)*(int *)(iVar3 + param_1 * 4 + -4);
    iVar3 = *(int *)(iVar3 + param_1 * 4 + -2);
    if (iVar3 != 0 || puVar1 != (undefined4 *)0x0) {
      uVar2 = *puVar1;
      FUN_1098_0000(1,*(undefined4 *)((int)uVar2 + 0x1a));
      return;
    }
  }
  return;
}


