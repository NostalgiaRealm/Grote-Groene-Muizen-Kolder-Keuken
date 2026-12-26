
/* ==== FUN_1540_0000 @ 1540:0000 ==== 
 * signature: undefined __stdcall16far FUN_1540_0000(void)
 * body: 1540:0000-1540:0040;1540:0042-1540:0074
 */

void __stdcall16far
FUN_1540_0000(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char param_4,
             undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 local_8;
  long local_6;
  undefined2 uVar4;
  
                    /* Segment:    169
                       Offset:     001b5880
                       Length:     14bc
                       Min Alloc:  14bd
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar2 = (undefined4 *)param_3;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_4 == '\0') {
    uVar1 = FUN_1560_09f4((int)param_2,uVar1,(int)param_5,uVar4);
    FUN_14f0_0848(puVar2,uVar3,uVar1);
    return;
  }
  local_6 = FUN_14f0_06f0(&local_8,unaff_SS,puVar2,uVar3);
  if (local_6 != 0) {
    uVar1 = FUN_1540_1280(local_6);
    FUN_1500_64c2((int)*param_3,(int)((ulong)*param_3 >> 0x10),(int)puVar2[1],
                  (int)((ulong)puVar2[1] >> 0x10),uVar1);
    return;
  }
  FUN_1560_0a20(param_1,(int)param_2,uVar1,local_8,(int)param_5,uVar4);
  return;
}


