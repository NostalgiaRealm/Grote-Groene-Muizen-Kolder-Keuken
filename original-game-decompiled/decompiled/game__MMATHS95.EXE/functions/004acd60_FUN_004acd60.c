
/* ==== FUN_004acd60 @ 004acd60 ==== 
 * signature: uint * __stdcall FUN_004acd60(short param_1)
 * body: 004acd60-004ace59
 */

uint * FUN_004acd60(short param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int local_4;
  
  iVar1 = FUN_00459d80(param_1,0,0);
  if (iVar1 == -1) {
    return (uint *)0x0;
  }
  uVar2 = FUN_00441b80(param_1,&local_4,4);
  if (uVar2 != 4) {
    return (uint *)0x0;
  }
  if (DAT_00519bbc != local_4) {
    return (uint *)0x0;
  }
  uVar2 = FUN_00441b80(param_1,&local_4,4);
  if (uVar2 != 4) {
    return (uint *)0x0;
  }
  uVar2 = FUN_00441b80(param_1,&local_4,4);
  if (uVar2 != 4) {
    return (uint *)0x0;
  }
  if (local_4 != DAT_00519bb4) {
    return (uint *)0x0;
  }
  uVar2 = FUN_00458ff0(param_1,DAT_00519bac,0);
  puVar3 = (uint *)FUN_0040dd10(uVar2);
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar4 = FUN_00441b80(param_1,(LPVOID)*puVar3,uVar2);
  if (uVar4 == uVar2) {
    return puVar3;
  }
  FUN_0040b0f0(puVar3);
  return (uint *)0x0;
}


