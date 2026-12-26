
/* ==== FUN_1180_0000 @ 1180:0000 ==== 
 * signature: undefined __stdcall16far FUN_1180_0000(void)
 * body: 1180:0000-1180:0054;1180:0056-1180:005c
 */

undefined2 __stdcall16far FUN_1180_0000(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  
                    /* Segment:    49
                       Offset:     000fde80
                       Length:     1102
                       Min Alloc:  1103
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (((*(int *)0x58c != 0) || (*(int *)0x58e != 0x1180)) && (*(int *)0x202 == 0)) {
    *(undefined2 *)0x202 = 1;
    uVar1 = (*(code *)*(undefined2 *)0x58c)();
    *(undefined2 *)0x202 = 0;
    return uVar1;
  }
  lVar2 = FUN_1020_0000(0,param_1,param_2);
  if (lVar2 != 0) {
    return 1;
  }
  return 0;
}


