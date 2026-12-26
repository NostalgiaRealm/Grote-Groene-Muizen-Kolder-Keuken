
/* ==== FUN_00459fb0 @ 00459fb0 ==== 
 * signature: undefined __stdcall FUN_00459fb0(uint * param_1, int * param_2, ushort param_3)
 * body: 00459fb0-0045a0f4
 */

void FUN_00459fb0(uint *param_1,int *param_2,ushort param_3)

{
  short sVar1;
  uint *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  short sVar9;
  char cVar10;
  ushort local_a;
  int local_8;
  int *local_4;
  
  puVar5 = FUN_0040ff10(param_1,param_3,'\x01',&local_a);
  if (puVar5 != (ushort *)0x0) {
    if (*(int *)puVar5 == 3) {
      piVar7 = *(int **)(puVar5 + 2);
      puVar6 = *(uint **)(*piVar7 + 8);
      FUN_00436d00((int *)puVar6);
      puVar2 = *(uint **)(*piVar7 + 4);
      *(undefined2 *)(*puVar2 + 0x18) = 0xffff;
      *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + *(int *)(*puVar2 + 4);
      FUN_0040ee90(puVar2);
    }
    else {
      puVar6 = (uint *)FUN_00442f90();
      if (puVar6 == (uint *)0x0) {
        return;
      }
      piVar7 = (int *)FUN_00410fa0(0x14,1);
      if (piVar7 == (int *)0x0) {
        FUN_0040eb00(puVar6);
        return;
      }
      puVar3 = (undefined4 *)*piVar7;
      *puVar3 = FUN_004443d0;
      *(undefined1 *)((int)puVar3 + 0x12) = 0;
      puVar3[3] = 0;
      puVar3[2] = puVar6;
      *(ushort *)(puVar3 + 4) = param_3;
      local_8 = 3;
      iVar8 = (short)local_a * 0xc + *param_1;
      *(undefined4 *)(iVar8 + 0x18) = 3;
      *(int **)(iVar8 + 0x1c) = piVar7;
      local_4 = piVar7;
      FUN_00459e30(param_3,&local_8);
    }
    *(int **)(*piVar7 + 4) = param_2;
    sVar9 = 0;
    *(ushort *)(*param_2 + 0x18) = local_a;
    sVar1 = *(short *)(*param_2 + 0x48);
    if (0 < sVar1) {
      do {
        puVar5 = (ushort *)0x0;
        iVar8 = (int)sVar9;
        cVar10 = '\x01';
        uVar4 = FUN_0041af70(*(short *)(*(int *)(*param_2 + 0x4a) + iVar8 * 0x2a + *param_2));
        puVar5 = FUN_0040ff10(puVar6,uVar4,cVar10,puVar5);
        if (puVar5 == (ushort *)0x0) {
          return;
        }
        sVar9 = sVar9 + 1;
        puVar5[0] = 4;
        puVar5[1] = 0;
        *(int *)(puVar5 + 2) = iVar8;
      } while (sVar9 < sVar1);
    }
  }
  return;
}


