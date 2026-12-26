
/* ==== FUN_1540_0778 @ 1540:0778 ==== 
 * signature: undefined __stdcall16far FUN_1540_0778(void)
 * body: 1540:0778-1540:07aa;1540:07ac-1540:07c8;1540:07ca-1540:07d0;1540:07d2-1540:0814
 */

void __stdcall16far FUN_1540_0778(long *param_1,undefined2 param_2,uint *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_108 [262];
  
  *param_1 = 0;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (uint *)param_3;
  uVar1 = *param_3;
  uVar3 = puVar4[1];
  if (uVar3 != 0) goto LAB_1540_07f3;
  if (uVar1 == 9) {
    uVar2 = FUN_1008_0440();
LAB_1540_07e4:
    uVar6 = FUN_15a0_0f40(uVar2,uVar3);
  }
  else {
    if (9 < uVar1) goto LAB_1540_07f3;
    if ((char)uVar1 != '\x01') {
      if ((char)uVar1 != '\x04') goto LAB_1540_07f3;
      uVar2 = (undefined2)*(undefined4 *)(puVar4 + 2);
      uVar3 = (uint)((ulong)*(undefined4 *)(puVar4 + 2) >> 0x10);
      goto LAB_1540_07e4;
    }
    FUN_1080_0f3a();
    uVar6 = FUN_15a0_0ec4(local_108,unaff_SS);
  }
  *(int *)param_1 = (int)uVar6;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar6 >> 0x10);
LAB_1540_07f3:
  if (*param_1 == 0) {
    FUN_1500_64c2(*(undefined4 *)param_3,(int)*(undefined4 *)(puVar4 + 2),
                  (int)((ulong)*(undefined4 *)(puVar4 + 2) >> 0x10),0x27);
  }
  return;
}


