
/* ==== FUN_1078_1e9e @ 1078:1e9e ==== 
 * signature: undefined __stdcall16far FUN_1078_1e9e(void)
 * body: 1078:1e9e-1078:1f45
 */

void __stdcall16far FUN_1078_1e9e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined4 local_a;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  *param_1 = puVar5[1];
  cVar3 = FUN_1030_0370();
  if (cVar3 == '\0') {
    local_a = (undefined4 *)CONCAT22(uVar8,puVar5 + 1);
    FUN_1028_09de(puVar5[0x4b5],puVar5[0x4b6],puVar5 + 1,uVar8,puVar5 + 6,uVar8,puVar5[2],0);
    puVar5[5] = *local_a;
    if ('\0' < *(char *)((int)puVar5 + 0x2d)) {
      *(int *)((int)puVar5 + 0x16f6) = (int)*(char *)((int)puVar5 + 0x2d);
    }
    puVar6 = puVar5 + 0xc;
    if (*(char *)(puVar5 + 0xd) != '\0') {
      puVar7 = puVar5 + 0x4af;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
    }
  }
  *(int *)(puVar5 + 0x5bd) = *(int *)(puVar5 + 0x5bd) + 1;
  return;
}


