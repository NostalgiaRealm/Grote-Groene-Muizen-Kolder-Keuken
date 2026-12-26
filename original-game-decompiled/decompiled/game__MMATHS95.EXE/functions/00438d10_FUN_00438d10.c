
/* ==== FUN_00438d10 @ 00438d10 ==== 
 * signature: undefined __stdcall FUN_00438d10(int * param_1, short param_2)
 * body: 00438d10-00438dae
 */

void FUN_00438d10(int *param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short local_c [6];
  
  puVar3 = (undefined4 *)FUN_00415cc0(param_1);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00438b40(*(short *)(*param_1 + 0x4a));
    return;
  }
  uVar4 = FUN_00417440(puVar3,(int)param_2);
  sVar2 = (short)uVar4;
  psVar1 = (short *)*puVar3;
  if (0 < *psVar1) {
    if (sVar2 == *psVar1) {
      sVar2 = sVar2 + -1;
    }
    FUN_00438b80(local_c,psVar1[sVar2 * 2 + 0xb] * 0x12 + **(int **)(psVar1 + 2));
    FUN_00438b40(local_c[0]);
    return;
  }
  FUN_004936b0(local_c,**(int **)(**(int **)(psVar1 + 8) + 4) + 2);
  FUN_00438b40(local_c[0]);
  return;
}


