
/* ==== FUN_004ab510 @ 004ab510 ==== 
 * signature: undefined __stdcall FUN_004ab510(undefined1 * param_1, int * param_2, short param_3)
 * body: 004ab510-004ab59d
 */

void FUN_004ab510(undefined1 *param_1,int *param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = *param_2;
  iVar3 = (int)param_3;
  if (iVar3 + 1 <= (int)*(short *)(iVar2 + 0x5e)) {
    sVar1 = *(short *)(iVar2 + 0x60 + iVar3 * 2);
    sVar4 = *(short *)(iVar2 + iVar3 * 2 + 0x62) - sVar1;
    sVar5 = sVar4 + -1;
    if ((*(short *)(iVar2 + 0x5e) - iVar3 == 1) &&
       (*(char *)(*(short *)(iVar2 + 0x3c) + -1 + **(int **)(iVar2 + 0x3e)) != '\r')) {
      sVar5 = sVar4;
    }
    if (0x104 < sVar5) {
      sVar5 = 0x104;
    }
    FID_conflict__memcpy(param_1 + 1,(void *)(**(int **)(iVar2 + 0x3e) + (int)sVar1),(int)sVar5);
    param_1[(int)sVar5 + 1] = 0;
    if (0xfe < sVar5) {
      sVar5 = 0xff;
    }
    *param_1 = (char)sVar5;
  }
  return;
}


