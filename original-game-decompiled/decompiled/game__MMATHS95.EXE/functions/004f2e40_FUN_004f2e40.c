
/* ==== FUN_004f2e40 @ 004f2e40 ==== 
 * signature: undefined __stdcall FUN_004f2e40(int * param_1, short param_2, undefined2 * param_3, short * param_4)
 * body: 004f2e40-004f2f49
 */

void FUN_004f2e40(int *param_1,short param_2,undefined2 *param_3,short *param_4)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  short local_c [6];
  
  piVar2 = (int *)FUN_00415cc0(param_1);
  if (piVar2 == (int *)0x0) {
    *param_3 = 0;
    *param_4 = *(short *)(*param_1 + 0x3c);
    FUN_00438b40(*(short *)(*param_1 + 0x4a));
    return;
  }
  uVar3 = FUN_00417440(piVar2,(int)param_2);
  sVar5 = (short)uVar3;
  psVar1 = (short *)*piVar2;
  if (0 < *psVar1) {
    if (sVar5 == *psVar1) {
      sVar5 = sVar5 + -1;
    }
    iVar4 = (int)sVar5;
    FUN_00438b80(local_c,psVar1[iVar4 * 2 + 0xb] * 0x12 + **(int **)(psVar1 + 2));
    if (*(short *)*piVar2 == sVar5) {
      sVar5 = *(short *)(*param_1 + 0x3c);
    }
    else {
      sVar5 = ((short *)*piVar2)[iVar4 * 2 + 0xc];
    }
    *param_4 = sVar5;
    *param_3 = *(undefined2 *)(*piVar2 + 0x14 + iVar4 * 4);
    FUN_00438b40(local_c[0]);
    return;
  }
  FUN_004936b0(local_c,**(int **)(**(int **)(psVar1 + 8) + 4) + 2);
  FUN_00438b40(local_c[0]);
  *param_4 = *(short *)(*param_1 + 0x3c);
  *param_3 = 0;
  return;
}


