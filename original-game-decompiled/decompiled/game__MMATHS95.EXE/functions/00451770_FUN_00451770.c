
/* ==== FUN_00451770 @ 00451770 ==== 
 * signature: uint * __stdcall FUN_00451770(int param_1, short * param_2)
 * body: 00451770-004517f0
 */

uint * FUN_00451770(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = FUN_00451740(param_1);
  sVar1 = (short)iVar2;
  if (sVar1 == -1) {
    puVar3 = FUN_004f1100((int)param_2);
    return puVar3;
  }
  if (sVar1 == 0) {
    puVar3 = FUN_004515d0((int)param_2);
    return puVar3;
  }
  if (sVar1 == -0xc) {
    FUN_004f1680(param_2);
    return (uint *)0x0;
  }
  if (sVar1 == -0xd) {
    sVar1 = FUN_004f17e0((undefined4 *)param_2);
    return (uint *)(int)sVar1;
  }
  if (sVar1 == -0xe) {
    FUN_004f19c0(param_2);
  }
  return (uint *)0x0;
}


