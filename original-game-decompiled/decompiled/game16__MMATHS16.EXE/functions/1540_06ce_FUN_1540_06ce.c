
/* ==== FUN_1540_06ce @ 1540:06ce ==== 
 * signature: undefined __stdcall16far FUN_1540_06ce(void)
 * body: 1540:06ce-1540:0700;1540:0702-1540:0722;1540:0724-1540:072e;1540:0730-1540:0776
 */

void __stdcall16far FUN_1540_06ce(long *param_1,undefined2 param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 local_108 [262];
  
  *param_1 = 0;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (uint *)param_3;
  uVar1 = *param_3;
  uVar3 = puVar4[1];
  if (uVar3 != 0) goto LAB_1540_0755;
  uVar7 = (undefined2)param_4;
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  if (uVar1 == 9) {
    uVar2 = FUN_1008_0440(uVar7,uVar8);
LAB_1540_0746:
    uVar6 = FUN_15a0_0ff0(uVar2,uVar3,uVar7,uVar8);
  }
  else {
    if (9 < uVar1) goto LAB_1540_0755;
    if ((char)uVar1 != '\x01') {
      if ((char)uVar1 != '\x04') goto LAB_1540_0755;
      uVar2 = (undefined2)*(undefined4 *)(puVar4 + 2);
      uVar3 = (uint)((ulong)*(undefined4 *)(puVar4 + 2) >> 0x10);
      goto LAB_1540_0746;
    }
    FUN_1080_0f3a(local_108,unaff_SS,(int)*(undefined4 *)(puVar4 + 2),
                  (int)((ulong)*(undefined4 *)(puVar4 + 2) >> 0x10));
    uVar6 = FUN_15a0_0f84(local_108,unaff_SS,uVar7,uVar8);
  }
  *(int *)param_1 = (int)uVar6;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar6 >> 0x10);
LAB_1540_0755:
  if (*param_1 == 0) {
    FUN_1500_64c2((int)*(undefined4 *)param_3,(int)((ulong)*(undefined4 *)param_3 >> 0x10),
                  (int)*(undefined4 *)(puVar4 + 2),(int)((ulong)*(undefined4 *)(puVar4 + 2) >> 0x10)
                  ,0x28);
  }
  return;
}


