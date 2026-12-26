
/* ==== FUN_004a2ce0 @ 004a2ce0 ==== 
 * signature: undefined __stdcall FUN_004a2ce0(undefined4 * param_1, short param_2, byte * param_3, short param_4)
 * body: 004a2ce0-004a2d7b
 */

void FUN_004a2ce0(undefined4 *param_1,short param_2,byte *param_3,short param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_118 [70];
  
  piVar2 = (int *)(*DAT_0051a670 + -0x138 +
                  *(short *)(*(int *)*param_1 + 8 + param_2 * 0x18) * 0x166);
  piVar3 = local_118;
  for (iVar1 = 0x45; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(short *)piVar3 = (short)*piVar2;
  iVar1 = *(int *)*param_1 + -4 + param_2 * 0x18;
  if ((*(int *)(iVar1 + 4) == 0) || (*(char *)(iVar1 + 0x14) == '\0')) {
    param_3[1] = 0;
    *param_3 = 0;
  }
  else {
    FUN_004671d0(local_118,param_3,param_4,'\0');
  }
  return;
}


