
/* ==== FUN_004a13c0 @ 004a13c0 ==== 
 * signature: undefined __stdcall FUN_004a13c0(undefined4 * param_1)
 * body: 004a13c0-004a13ff
 */

void FUN_004a13c0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [6];
  char local_28 [40];
  
  puVar3 = (undefined4 *)*param_1;
  puVar4 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_004a11b0((int)local_40);
  uVar1 = FUN_004a9710(*(int **)((int)param_1 + 10),local_28,0xc);
  DAT_005125be = (short)uVar1;
  return;
}


