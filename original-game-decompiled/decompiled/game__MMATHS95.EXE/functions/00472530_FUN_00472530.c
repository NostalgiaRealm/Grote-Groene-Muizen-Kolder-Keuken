
/* ==== FUN_00472530 @ 00472530 ==== 
 * signature: undefined __stdcall FUN_00472530(uint * param_1)
 * body: 00472530-004725de
 */

void FUN_00472530(uint *param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  undefined *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *param_1;
  local_4 = *(undefined4 *)(uVar1 + 0xc);
  puVar2 = *(undefined **)(uVar1 + 4);
  local_8 = *(undefined4 *)(uVar1 + 8);
  bVar7 = *(char *)(uVar1 + 0x10) != '\0';
  if (((param_1 != (uint *)0x0) && (bVar7)) && (puVar2[0x6e] != '\0')) {
    FUN_00472890((int *)param_1);
  }
  FUN_004731a0((int *)param_1);
  puVar6 = (uint *)0x0;
  puVar3 = *(uint **)(puVar2 + 0x8c);
  do {
    puVar5 = puVar3;
    puVar4 = puVar6;
    if (puVar5 == (uint *)0x0) goto LAB_0047259e;
    puVar3 = *(uint **)*puVar5;
    puVar6 = puVar5;
  } while (puVar5 != param_1);
  if (puVar4 == (uint *)0x0) {
    *(uint **)(puVar2 + 0x8c) = puVar3;
  }
  else {
    *(uint **)*puVar4 = puVar3;
  }
LAB_0047259e:
  if (((puVar5 != (uint *)0x0) && (bVar7)) && (puVar2[0x6e] != '\0')) {
    FUN_00401700(&local_c);
    FUN_00401750(puVar2);
    FUN_00494840((short *)&local_8);
    FUN_00401750(local_c);
  }
  FUN_0040b0f0(param_1);
  return;
}


