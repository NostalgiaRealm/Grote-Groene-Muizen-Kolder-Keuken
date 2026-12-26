
/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: undefined __cdecl FUN_10006fa0(int param_1, int * param_2)
 * body: 10006fa0-10007044
 */

void __cdecl FUN_10006fa0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if (*(short *)(param_1 + 0xe) == 8) {
    puVar6 = (undefined4 *)(param_1 + 0x428);
    _SmackBufferNewPalette_12((int)param_2,param_1 + 0x28,6);
    uVar1 = *(uint *)(param_1 + 4);
    uVar3 = uVar1;
    if ((uint)param_2[4] < uVar1) {
      uVar3 = param_2[4];
    }
    uVar5 = *(uint *)(param_1 + 8);
    if ((uint)param_2[5] < *(uint *)(param_1 + 8)) {
      uVar5 = param_2[5];
    }
    iVar2 = param_2[6];
    puVar8 = (undefined4 *)param_2[0x112];
    iVar7 = iVar2;
    if (*param_2 == 0) {
      iVar7 = -iVar2;
      puVar8 = (undefined4 *)((int)puVar8 + iVar2 * uVar5);
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar9 = puVar6;
      puVar10 = puVar8;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      puVar8 = (undefined4 *)((int)puVar8 + iVar7);
      puVar6 = (undefined4 *)((int)puVar6 + (uVar1 + 3 & 0xfffffffc));
    }
  }
  return;
}


