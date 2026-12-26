
/* ==== FUN_00499520 @ 00499520 ==== 
 * signature: undefined __stdcall FUN_00499520(int * param_1, int param_2, undefined4 param_3)
 * body: 00499520-0049957f
 */

void FUN_00499520(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  ushort uVar3;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  iVar2 = *param_1;
  uVar3 = FUN_004cf2e0(iVar2,*puVar1,*(undefined4 *)(iVar2 + 0x1434),*(undefined4 *)(iVar2 + 0x1438)
                       ,puVar1);
  if ((0 < (short)uVar3) && (puVar1[4] == 0)) {
    *(ushort *)((int)puVar1 + 0xe) = uVar3;
    *(undefined4 *)((int)puVar1 + 10) = *(undefined4 *)((int)puVar1 + 6);
    puVar1[4] = param_1;
    puVar1[5] = param_3;
  }
  return;
}


