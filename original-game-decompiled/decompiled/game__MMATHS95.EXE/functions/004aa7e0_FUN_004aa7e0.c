
/* ==== FUN_004aa7e0 @ 004aa7e0 ==== 
 * signature: uint * __stdcall FUN_004aa7e0(short param_1)
 * body: 004aa7e0-004aa8d2
 */

uint * FUN_004aa7e0(short param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  LPVOID pvVar7;
  short local_10 [5];
  int local_6;
  
  iVar2 = FUN_00459d80(param_1,0,0);
  if (iVar2 == -1) {
    return (uint *)0x0;
  }
  uVar3 = FUN_00441b80(param_1,local_10,0xe);
  if (uVar3 != 0xe) {
    return (uint *)0x0;
  }
  if (local_10[0] != 0x4d42) {
    return (uint *)0x0;
  }
  iVar2 = FUN_004d0f60(param_1);
  puVar4 = (uint *)FUN_0040dd10(iVar2 - 0xe);
  if (puVar4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  pvVar7 = (LPVOID)*puVar4;
  uVar3 = FUN_00441b80(param_1,pvVar7,0x28);
  if (uVar3 == 0x28) {
    pvVar7 = (LPVOID)((int)pvVar7 + 0x28);
    sVar1 = FUN_004aab40(*puVar4);
    uVar3 = (uint)sVar1;
    if (uVar3 != 0) {
      uVar5 = FUN_00441b80(param_1,pvVar7,uVar3);
      if (uVar5 != uVar3) goto LAB_004aa8c1;
      pvVar7 = (LPVOID)((int)pvVar7 + uVar3);
    }
    iVar2 = FUN_004d0f60(param_1);
    iVar6 = FUN_00459d80(param_1,local_6,0);
    if (iVar6 != -1) {
      uVar3 = FUN_00441b80(param_1,pvVar7,iVar2 - local_6);
      if (uVar3 == iVar2 - local_6) {
        return puVar4;
      }
    }
  }
LAB_004aa8c1:
  FUN_0040b0f0(puVar4);
  return (uint *)0x0;
}


