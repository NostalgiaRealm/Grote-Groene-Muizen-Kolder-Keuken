
/* ==== FUN_00485fe0 @ 00485fe0 ==== 
 * signature: int * __stdcall FUN_00485fe0(int param_1, ushort param_2, ushort param_3, int param_4, int * param_5)
 * body: 00485fe0-00486147
 */

int * FUN_00485fe0(int param_1,ushort param_2,ushort param_3,int param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  short sVar8;
  undefined1 *puVar9;
  
  sVar8 = 0;
  if (param_3 != 0) {
    if (param_5 == (int *)0x0) {
      param_5 = FUN_0040ac10((uint)param_3 * 8 + 8);
      if (param_5 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar5 = FUN_0043a1e0();
      *(int *)*param_5 = iVar5;
      *(undefined2 *)(*param_5 + 4) = 0;
      *(ushort *)(*param_5 + 6) = param_3 - 1;
    }
    psVar6 = (short *)(*param_5 + 8);
    uVar3 = param_2;
    if (param_4 == 0) {
      puVar9 = (undefined1 *)(param_1 + 0x28);
    }
    else {
      puVar9 = (undefined1 *)(param_1 + 0x24 + (uint)param_2 * 4);
      uVar1 = (uint)param_3;
      uVar2 = (uint)param_2;
      if (uVar1 != uVar2 && -1 < (int)(uVar1 - uVar2)) {
        iVar5 = uVar1 - uVar2;
        psVar7 = psVar6;
        sVar4 = sVar8;
        do {
          *psVar7 = sVar4;
          psVar6 = psVar7 + 4;
          sVar8 = sVar4 + 1;
          iVar5 = iVar5 + -1;
          sVar4 = sVar4 + -0x1ff;
          psVar7[3] = sVar4;
          psVar7[2] = sVar4;
          psVar7[1] = sVar4;
          psVar7 = psVar6;
          sVar4 = sVar8;
        } while (iVar5 != 0);
      }
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *psVar6 = sVar8;
      sVar8 = sVar8 + 1;
      psVar6[1] = CONCAT11(puVar9[2],puVar9[2]);
      psVar6[2] = CONCAT11(puVar9[1],puVar9[1]);
      psVar6[3] = CONCAT11(*puVar9,*puVar9);
      if (param_4 == 0) {
        puVar9 = puVar9 + 4;
      }
      else {
        puVar9 = puVar9 + -4;
      }
      psVar6 = psVar6 + 4;
    }
    if (param_4 == 0) {
      uVar1 = (uint)param_3;
      uVar2 = (uint)param_2;
      if (uVar1 != uVar2 && -1 < (int)(uVar1 - uVar2)) {
        iVar5 = uVar1 - uVar2;
        do {
          *psVar6 = sVar8;
          iVar5 = iVar5 + -1;
          sVar4 = sVar8 + 0x101;
          psVar6[3] = sVar4;
          psVar6[2] = sVar4;
          psVar6[1] = sVar4;
          psVar6 = psVar6 + 4;
          sVar8 = sVar8 + 1;
        } while (iVar5 != 0);
      }
    }
  }
  return param_5;
}


