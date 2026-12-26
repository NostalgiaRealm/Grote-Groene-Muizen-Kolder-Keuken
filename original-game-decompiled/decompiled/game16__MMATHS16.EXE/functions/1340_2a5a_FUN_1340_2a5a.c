
/* ==== FUN_1340_2a5a @ 1340:2a5a ==== 
 * signature: undefined __stdcall16far FUN_1340_2a5a(void)
 * body: 1340:2a5a-1340:2a8e;1340:2a90-1340:2b6c
 */

uint * __stdcall16far FUN_1340_2a5a(int param_1,undefined2 param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar6 = (param_3 + 1) * 8;
  if (param_4._2_2_ == 0 && (uint *)param_4 == (uint *)0x0) {
    param_4 = (uint *)FUN_1130_05c4(iVar6);
  }
  else {
    cVar5 = FUN_10c0_0324(iVar6,(uint *)param_4,param_4._2_2_);
    if (cVar5 == '\0') {
      return (uint *)param_4;
    }
  }
  if (param_4 != (uint *)0x0) {
    puVar2 = (uint *)*param_4;
    uVar3 = ((uint *)param_4)[1];
    uVar8 = uVar3 | (uint)puVar2;
    if (uVar8 != 0) {
      uVar7 = FUN_11f0_07ce();
      *puVar2 = uVar7;
      puVar2[1] = uVar8;
      puVar2[2] = 0;
      puVar2[3] = param_3 - 1;
      if (param_3 != 0) {
        uVar8 = 0;
        puVar4 = (undefined1 *)(param_3 * 4 + param_1);
        do {
          puVar2[4] = uVar8;
          puVar2[5] = CONCAT11(puVar4[-2],puVar4[-2]);
          puVar2[6] = CONCAT11(puVar4[-3],puVar4[-3]);
          uVar1 = puVar4[-4];
          puVar2[7] = CONCAT11(uVar1,uVar1);
          uVar8 = uVar8 + 1;
          puVar4 = puVar4 + -4;
          puVar2 = puVar2 + 4;
        } while (uVar8 < param_3);
      }
    }
  }
  return (uint *)param_4;
}


