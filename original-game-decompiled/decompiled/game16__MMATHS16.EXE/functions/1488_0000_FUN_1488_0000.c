
/* ==== FUN_1488_0000 @ 1488:0000 ==== 
 * signature: undefined __stdcall16far FUN_1488_0000(void)
 * body: 1488:0000-1488:007e
 */

void __stdcall16far
FUN_1488_0000(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 local_212;
  undefined1 local_20e [262];
  undefined1 local_108 [262];
  
                    /* Segment:    146
                       Offset:     00190b80
                       Length:     151d
                       Min Alloc:  151e
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1278_002e();
  FUN_1030_02f6();
  local_212 = CONCAT22(param_4,param_3);
  FUN_12d8_047e(0x2a0000,local_108,unaff_SS,param_3,param_4);
  FUN_1260_036c(param_2,local_20e,unaff_SS);
  FUN_1420_0eec(local_20e,unaff_SS,0xb3e,0x1610,local_108,unaff_SS);
  puVar3 = (undefined1 *)CONCAT22(unaff_SS,local_20e);
  uVar1 = FUN_1488_02e4();
  uVar2 = FUN_1488_0326(param_1);
  FUN_1600_4b4a(uVar2,uVar1,puVar3,local_212);
  return;
}


