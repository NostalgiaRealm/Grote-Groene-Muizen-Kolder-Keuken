
/* ==== FUN_004615a0 @ 004615a0 ==== 
 * signature: undefined4 __stdcall FUN_004615a0(int param_1, undefined4 param_2, ushort param_3, int * param_4)
 * body: 004615a0-004616af
 */

undefined4 FUN_004615a0(int param_1,undefined4 param_2,ushort param_3,int *param_4)

{
  short sVar1;
  LPCSTR lpString2;
  ushort *puVar2;
  LPSTR pCVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  lpString2 = (LPCSTR)(param_1 + 0x1c);
  puVar2 = (ushort *)FUN_00461550((undefined4 *)*param_4,lpString2);
  if (puVar2 == (ushort *)0x0) {
    puVar2 = FUN_0040e030(0x7e);
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
    sVar1 = 0;
    do {
      iVar5 = (int)sVar1;
      sVar1 = sVar1 + 1;
      puVar2[iVar5 + 4] = 0xffff;
    } while (sVar1 < 8);
    puVar2[0x2f] = 0;
    pCVar3 = lstrcpyA((LPSTR)(puVar2 + 0xc),lpString2);
    iVar5 = CONCAT31((int3)((uint)pCVar3 >> 8),*(undefined1 *)(param_1 + 0x17));
    *(undefined1 *)(puVar2 + 0x2d) = *(undefined1 *)(param_1 + 0x17);
    piVar6 = (int *)0x0;
    piVar7 = (int *)*param_4;
    if ((int *)*param_4 == (int *)0x0) {
      *param_4 = (int)puVar2;
      *(int **)(puVar2 + 2) = param_4;
      puVar2[0] = 0;
      puVar2[1] = 0;
    }
    else {
      do {
        iVar5 = lstrcmpiA((LPCSTR)(piVar7 + 6),lpString2);
        piVar8 = piVar7;
        if (0 < iVar5) break;
        piVar8 = (int *)*piVar7;
        piVar6 = piVar7;
        piVar7 = piVar8;
      } while (piVar8 != (int *)0x0);
      if (piVar8 == (int *)0x0) {
        *(int **)(puVar2 + 2) = piVar6;
        puVar2[0] = 0;
        puVar2[1] = 0;
        *piVar6 = (int)puVar2;
      }
      else if (piVar6 == (int *)0x0) {
        *param_4 = (int)puVar2;
        *(int **)(puVar2 + 2) = param_4;
        *(int **)puVar2 = piVar8;
        piVar8[1] = (int)puVar2;
      }
      else {
        *piVar6 = (int)puVar2;
        *(int **)(puVar2 + 2) = piVar6;
        *(int **)puVar2 = piVar8;
        piVar8[1] = (int)puVar2;
      }
    }
  }
  else {
    uVar4 = (undefined2)((uint)puVar2 >> 0x10);
    iVar5 = CONCAT22(uVar4,param_3);
    if (param_3 <= puVar2[0x2e]) {
      return CONCAT22(uVar4,1);
    }
  }
  puVar2[0x2e] = param_3;
  *(undefined1 *)((int)puVar2 + 0x59) = *(undefined1 *)(param_1 + 0x1b);
  return CONCAT22((short)((uint)iVar5 >> 0x10),1);
}


