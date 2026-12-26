
/* ==== FUN_00439190 @ 00439190 ==== 
 * signature: undefined __stdcall FUN_00439190(short param_1, int * param_2, undefined2 param_3, short param_4)
 * body: 00439190-0043921e
 */

void FUN_00439190(short param_1,int *param_2,undefined2 param_3,short param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  int *piVar5;
  
  if (-1 < param_1) {
    iVar2 = *DAT_0051089c + 0x16 + *(short *)(*param_2 + 0x14) * 0x16;
    sVar4 = *(short *)(*param_2 + 0x2c);
    piVar5 = *(int **)(iVar2 + 8);
    piVar3 = (int *)(**(int **)(iVar2 + 4) + 0x14 + param_1 * 0xe);
    if (((code *)*piVar3 != FUN_00416390) ||
       (pbVar1 = (byte *)(*piVar5 + 0x26), *pbVar1 = *pbVar1 | 8, sVar4 <= (short)piVar3[3])) {
      *piVar3 = (int)FUN_00416390;
      *(undefined2 *)(piVar3 + 2) = *(undefined2 *)(*param_2 + 0x12);
      *(undefined2 *)((int)piVar3 + 10) = param_3;
      *(short *)(piVar3 + 3) = sVar4;
      if (-1 < param_4) {
        *(short *)(*piVar5 + 0x2e + param_4 * 2) = param_1;
      }
    }
  }
  return;
}


