
/* ==== FUN_0046c2f0 @ 0046c2f0 ==== 
 * signature: undefined __stdcall FUN_0046c2f0(uint * param_1)
 * body: 0046c2f0-0046c361
 */

void FUN_0046c2f0(uint *param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  int *local_18 [6];
  
  sVar1 = *(short *)(*param_1 + 8);
  sVar3 = 0;
  if (0 < sVar1) {
    do {
      puVar4 = (undefined4 *)(*param_1 + 0x16 + sVar3 * 0x16);
      ppiVar5 = local_18;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *ppiVar5 = (int *)*puVar4;
        puVar4 = puVar4 + 1;
        ppiVar5 = ppiVar5 + 1;
      }
      *(undefined2 *)ppiVar5 = *(undefined2 *)puVar4;
      if (local_18[2] != (int *)0x0) {
        FUN_0046c2a0(local_18[2]);
        FUN_0046bb60(local_18[3]);
        FUN_004347e0((int *)param_1,sVar3);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  FUN_0040eb00(param_1);
  return;
}


