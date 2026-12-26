
/* ==== FUN_004d0660 @ 004d0660 ==== 
 * signature: short __stdcall FUN_004d0660(int param_1, short * param_2, short param_3)
 * body: 004d0660-004d0700
 */

short FUN_004d0660(int param_1,short *param_2,short param_3)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short sVar5;
  short sVar6;
  
  sVar6 = 0;
  if (*(char *)(param_1 + 0xe) == '\x03') {
    piVar2 = *(int **)(param_1 + 0x10);
    piVar3 = (int *)FUN_00415cc0(piVar2);
    sVar5 = 0;
    psVar4 = (short *)**(undefined4 **)(*piVar3 + 8);
    if (param_3 < 0) {
      param_3 = 0;
    }
    for (; (sVar1 = *psVar4, param_3 < sVar5 || ((int)sVar1 + (int)sVar5 <= (int)param_3));
        sVar5 = sVar5 + sVar1) {
      sVar6 = sVar6 + 1;
      psVar4 = psVar4 + 2;
      if (*(short *)(*piVar2 + 0x5e) <= sVar6) break;
    }
    *param_2 = sVar5;
  }
  else if (*(char *)(param_1 + 0xe) == '\f') {
    sVar6 = param_3 / 0xc;
    *param_2 = param_3;
  }
  return sVar6;
}


