
/* ==== FUN_1430_0000 @ 1430:0000 ==== 
 * signature: undefined __stdcall16far FUN_1430_0000(void)
 * body: 1430:0000-1430:0054
 */

void __stdcall16far FUN_1430_0000(char param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_a [6];
  undefined2 local_4;
  
                    /* Segment:    135
                       Offset:     0017be80
                       Length:     0ff8
                       Min Alloc:  0ff8
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  param_3 = param_2 * 0xc + param_3;
  local_4 = param_4;
  if (*(char *)((int)(undefined2 *)&DAT_1610_1456 + param_3 + 1) == param_1) {
    *(undefined4 *)(param_3 + 0x144c) = 0;
    puVar1 = (undefined4 *)FUN_1010_0024(local_a,0);
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1450 + param_3) = *puVar1;
    *(undefined1 *)((int)(undefined2 *)&DAT_1610_1456 + param_3 + 1) = 0;
  }
  return;
}


