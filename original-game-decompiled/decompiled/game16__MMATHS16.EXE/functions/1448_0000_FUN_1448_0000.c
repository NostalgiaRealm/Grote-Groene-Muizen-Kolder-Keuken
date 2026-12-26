
/* ==== FUN_1448_0000 @ 1448:0000 ==== 
 * signature: undefined __stdcall16far FUN_1448_0000(void)
 * body: 1448:0000-1448:002a;1448:002c-1448:0040;1448:0042-1448:009a
 */

undefined4 __stdcall16far
FUN_1448_0000(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 local_10c [266];
  
                    /* Segment:    138
                       Offset:     00180380
                       Length:     4daf
                       Min Alloc:  4db0
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_4 != 0) {
    return 0x80040013;
  }
  if (param_3 == 1) {
    uVar3 = 0x4428;
LAB_1448_0032:
    uVar2 = FUN_1450_11f8(param_1,param_2,uVar3,0x1608);
  }
  else {
    if (param_3 == 4) {
      FUN_1170_0f02(local_10c,unaff_SS,0x9218,0x1608);
    }
    else {
      if (param_3 == 5) {
        uVar3 = 0x4432;
        goto LAB_1448_0032;
      }
      if (param_3 != 6) {
        return 0x80040013;
      }
      cVar1 = FUN_1600_5282(0,local_10c,unaff_SS);
      if (cVar1 == '\0') {
        *param_2 = 0;
        return 0x80040014;
      }
    }
    uVar2 = FUN_1450_1256(param_1,param_2,local_10c,unaff_SS);
  }
  return uVar2;
}


