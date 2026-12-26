
/* ==== FUN_004aabb0 @ 004aabb0 ==== 
 * signature: undefined4 __stdcall FUN_004aabb0(LPCSTR param_1, undefined4 * param_2)
 * body: 004aabb0-004aac4d
 */

undefined4 FUN_004aabb0(LPCSTR param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  uint *puVar4;
  HFILE HVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = FUN_00459d60(param_1,0);
  sVar1 = (short)uVar3;
  if (sVar1 == -1) {
    return CONCAT22((short)((uint)uVar3 >> 0x10),1);
  }
  puVar4 = FUN_004aa7e0(sVar1);
  *param_2 = puVar4;
  if (puVar4 == (uint *)0x0) {
    HVar5 = FUN_0044e3f0(sVar1);
    return CONCAT22((short)((uint)HVar5 >> 0x10),4);
  }
  uVar7 = *puVar4;
  if (*(int *)(uVar7 + 0x14) == 0) {
    if (*(int *)(uVar7 + 0x10) == 0) {
      iVar6 = FUN_004aab60(uVar7);
      *(int *)(uVar7 + 0x14) = iVar6;
      uVar7 = FUN_0044e3f0(sVar1);
      return uVar7 & 0xffff0000;
    }
    iVar6 = FUN_004010e0((int)puVar4);
    sVar2 = FUN_004aab40(uVar7);
    *(int *)(uVar7 + 0x14) = (iVar6 - sVar2) + -0x28;
  }
  uVar7 = FUN_0044e3f0(sVar1);
  return uVar7 & 0xffff0000;
}


