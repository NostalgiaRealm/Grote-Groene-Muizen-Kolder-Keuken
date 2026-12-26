
/* ==== FUN_1078_0000 @ 1078:0000 ==== 
 * signature: undefined __stdcall16far FUN_1078_0000(void)
 * body: 1078:0000-1078:00bb
 */

void __stdcall16far FUN_1078_0000(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
                    /* Segment:    16
                       Offset:     000cfc80
                       Length:     1f45
                       Min Alloc:  1f46
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1068_0584((int)param_2,param_2._2_2_);
  if ((*(long *)((int)param_2 + 0x148c) != 0) && (1 < param_1)) {
    FUN_1148_0406(param_1 + -1,*(undefined4 *)((int)param_2 + 0x148c),(int)param_2,param_2._2_2_);
  }
  if (*(int *)((int)param_2 + 0x16f4) < param_1 + -1) {
    do {
      FUN_1078_1e9e((int)param_2,param_2._2_2_);
    } while (*(int *)((int)param_2 + 0x16f4) < param_1 + -1);
  }
  puVar3 = (undefined4 *)((int)param_2 + 0x18);
  puVar5 = (undefined4 *)((int)param_2 + 0x648);
  puVar6 = puVar5;
  for (iVar4 = 300; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  puVar3 = (undefined4 *)((int)param_2 + 0xc78);
  for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(byte *)((int)param_2 + 0x12c1) = *(byte *)((int)param_2 + 0x12c1) & 0x3b;
  if (0 < param_1) {
    FUN_1030_03a6();
  }
  return;
}


