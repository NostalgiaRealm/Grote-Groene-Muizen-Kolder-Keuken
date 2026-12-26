
/* ==== FUN_15d0_0bf6 @ 15d0:0bf6 ==== 
 * signature: undefined __cdecl16far FUN_15d0_0bf6(void)
 * body: 15d0:0bf6-15d0:0c50;15d0:0c52-15d0:0cd8
 */

undefined2 __cdecl16far
FUN_15d0_0bf6(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4,
             undefined2 param_5,undefined2 *param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  uint in_DX;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  uVar3 = FUN_15c0_0872(*(undefined2 *)(iVar9 + 0xc),*(undefined2 *)(iVar9 + 0xe),param_2,param_3);
  uVar8 = in_DX | uVar3;
  if (uVar8 != 0) {
    iVar4 = FUN_1600_9dfa(iVar9,uVar11,uVar3,in_DX,0,0);
    if (uVar8 == 0 && iVar4 == 0) {
      return 0x2a;
    }
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 4) + 0xc);
    uVar12 = (*(code *)*puVar2)(0x1600,*(undefined2 *)(iVar9 + 4),*(undefined2 *)(iVar9 + 6),
                                *(undefined2 *)(iVar4 + 8),0);
    iVar9 = (int)((ulong)uVar12 >> 0x10);
    *param_4 = (int)uVar12;
    param_4[1] = iVar9;
    puVar10 = (undefined2 *)*param_4;
    if (iVar9 != 0 || puVar10 != (undefined2 *)0x0) {
      if (*(uint *)(iVar4 + 8) < 5) {
        puVar5 = (undefined2 *)(iVar4 + 4);
        uVar3 = uVar8;
      }
      else {
        puVar5 = (undefined2 *)*(undefined2 *)(iVar4 + 4);
        uVar3 = *(uint *)(iVar4 + 6);
      }
      uVar7 = *(uint *)(iVar4 + 8);
      for (uVar6 = uVar7 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        puVar1 = puVar10;
        puVar10 = puVar10 + 1;
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = *puVar2;
      }
      for (uVar7 = (uint)((uVar7 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
        puVar1 = puVar10;
        puVar10 = (undefined2 *)((int)puVar10 + 1);
        puVar2 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
      }
      *param_6 = *(undefined2 *)(iVar4 + 8);
      ((undefined2 *)param_6)[1] = 0;
      return 0;
    }
  }
  return 2;
}


