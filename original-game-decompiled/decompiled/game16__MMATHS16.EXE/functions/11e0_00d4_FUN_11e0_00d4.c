
/* ==== FUN_11e0_00d4 @ 11e0:00d4 ==== 
 * signature: undefined __stdcall16far FUN_11e0_00d4(void)
 * body: 11e0:00d4-11e0:00f2;11e0:00f4-11e0:013c
 */

void __stdcall16far FUN_11e0_00d4(ulong *param_1)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  ulong *puVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (ulong *)param_1;
  do {
    do {
      if ((*param_1 & 1) == 0) {
        uVar4 = *(uint *)((int)puVar5 + 2) >> 1;
        uVar2 = (ulong)(uint)(CONCAT12((*(uint *)((int)puVar5 + 2) & 1) != 0,(uint)*param_1) >> 1);
      }
      else {
        uVar2 = *param_1 >> 1 ^ puVar5[1];
        uVar4 = (uint)(uVar2 >> 0x10);
      }
      *(uint *)param_1 = (uint)uVar2;
      *(uint *)((int)puVar5 + 2) = uVar4;
      uVar4 = (uint)puVar5[2] & (uint)*param_1;
    } while ((uint)puVar5[3] <= uVar4);
    *(uint *)((int)puVar5 + 10) = uVar4;
    uVar4 = *(uint *)((int)puVar5 + 2);
    uVar6 = (uint)*param_1;
    for (bVar3 = (byte)*(uint *)((int)puVar5 + 0xe); bVar3 != 0; bVar3 = bVar3 - 1) {
      uVar1 = uVar4 & 1;
      uVar4 = uVar4 >> 1;
      uVar6 = (uint)(CONCAT12(uVar1 != 0,uVar6) >> 1);
    }
    uVar6 = uVar6 & (uint)puVar5[4];
  } while ((uint)puVar5[5] <= uVar6);
  *(uint *)((int)puVar5 + 0x12) = uVar6;
  return;
}


