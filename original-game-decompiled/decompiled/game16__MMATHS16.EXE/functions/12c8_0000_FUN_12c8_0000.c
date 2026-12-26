
/* ==== FUN_12c8_0000 @ 12c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12c8_0000(void)
 * body: 12c8:0000-12c8:003c
 */

void __stdcall16far FUN_12c8_0000(undefined2 *param_1)

{
  undefined2 uVar1;
  char cVar2;
  undefined2 unaff_SS;
  undefined1 local_2a [28];
  undefined4 local_e;
  undefined2 local_4;
  
                    /* Segment:    90
                       Offset:     00137600
                       Length:     1467
                       Min Alloc:  1467
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = *param_1;
  local_4 = ((undefined2 *)param_1)[1];
  cVar2 = FUN_1218_0d98(0,uVar1,local_4,local_2a,unaff_SS);
  if (cVar2 != '\0') {
    FUN_12b0_151e(uVar1,local_4);
    DAT_1610_29f0 = local_e;
  }
  return;
}


