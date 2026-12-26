
/* ==== FUN_00493720 @ 00493720 ==== 
 * signature: undefined __stdcall FUN_00493720(short * param_1, short param_2)
 * body: 00493720-004937af
 */

void FUN_00493720(short *param_1,short param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  short sVar3;
  undefined4 *puVar4;
  short sVar5;
  
  sVar5 = param_1[1] + -1;
  param_1[1] = sVar5;
  puVar4 = (undefined4 *)(sVar5 * 0x12 + **(int **)(param_1 + 2));
  puVar1 = (undefined4 *)(param_2 * 0x12 + **(int **)(param_1 + 2));
  *puVar1 = *puVar4;
  puVar1[1] = puVar4[1];
  puVar1[2] = puVar4[2];
  puVar1[3] = puVar4[3];
  *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(puVar4 + 4);
  FUN_0041ee20(*(undefined4 **)(param_1 + 2),param_1[1] * 0x12);
  sVar3 = 0;
  psVar2 = param_1 + 10;
  if (*param_1 != -1 && -1 < *param_1 + 1) {
    do {
      if (psVar2[1] == sVar5) {
        psVar2[1] = param_2;
      }
      sVar3 = sVar3 + 1;
      psVar2 = psVar2 + 2;
    } while ((int)sVar3 < *param_1 + 1);
  }
  return;
}


