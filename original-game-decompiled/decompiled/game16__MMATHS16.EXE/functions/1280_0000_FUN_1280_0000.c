
/* ==== FUN_1280_0000 @ 1280:0000 ==== 
 * signature: undefined __stdcall16far FUN_1280_0000(void)
 * body: 1280:0000-1280:00c0;1280:00c2-1280:012e;1280:0130-1280:014c
 */

void __stdcall16far FUN_1280_0000(undefined4 param_1,undefined4 *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined2 uVar3;
  char cVar4;
  long *plVar5;
  int iVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long local_1c;
  undefined1 local_18 [6];
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 local_6;
  
                    /* Segment:    81
                       Offset:     00128d80
                       Length:     1225
                       Min Alloc:  1226
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  puVar7 = (undefined4 *)param_2;
  local_6 = *param_2;
  uVar3 = *(undefined2 *)((int)puVar7 + 0xe);
  plVar5 = (long *)(*(int *)(puVar7 + 3) + 0x14);
  plVar8 = &local_1c;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    plVar2 = plVar8;
    plVar8 = plVar8 + 1;
    plVar1 = plVar5;
    plVar5 = plVar5 + 1;
    *plVar2 = *plVar1;
  }
  *(int *)plVar8 = (int)*plVar5;
  local_1c = FUN_1158_05b0(0,*(undefined4 *)((int)local_6 + 2));
  local_a = FUN_1160_149e(*(undefined4 *)((int)local_6 + 2));
  if (local_1c != 0) {
    FUN_1168_0000(&local_1c,unaff_SS);
    FUN_1168_0000(local_a);
    cVar4 = FUN_1050_2096();
    if ((cVar4 == '\0') && (DAT_1610_2e0b != '\0')) {
      FUN_1208_106c(puVar7[2],local_12,unaff_SS,(int)local_a + 10,param_1,local_18,unaff_SS,
                    (int)local_a + 4);
    }
    else {
      FUN_1128_094e();
      FUN_1128_094e();
    }
    FUN_11c8_00e0(local_1c);
    FUN_1158_08dc();
    return;
  }
  FUN_1168_0efe();
  return;
}


