
/* ==== FUN_12d8_0000 @ 12d8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12d8_0000(void)
 * body: 12d8:0000-12d8:0058;12d8:005a-12d8:0063
 */

int __stdcall16far FUN_12d8_0000(undefined2 param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_182 [262];
  undefined1 local_7c [122];
  
                    /* Segment:    92
                       Offset:     00139f00
                       Length:     3327
                       Min Alloc:  3328
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_3 == 0) {
    return 0;
  }
  FUN_10c8_023e(local_182,unaff_SS,param_1,param_2);
  cVar1 = FUN_10c8_0298(param_1,param_2);
  if (cVar1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_12d8_0064(local_7c,unaff_SS,param_3);
    if (iVar2 == 0) {
      iVar2 = FUN_12d8_007e(local_182,unaff_SS,param_3);
    }
  }
  return iVar2;
}


