
/* ==== FUN_004c0c30 @ 004c0c30 ==== 
 * signature: undefined2 __stdcall FUN_004c0c30(short param_1, byte * param_2, int * param_3)
 * body: 004c0c30-004c0d1d
 */

undefined2 FUN_004c0c30(short param_1,byte *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_230 [70];
  int local_118 [70];
  
  FUN_00405500('\x01');
  FUN_004c08e0(param_1,local_118,local_230);
  if (param_2 == (byte *)0x0) {
    if (param_3 != (int *)0x0) {
      piVar3 = local_230;
      for (iVar2 = 0x45; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar3 = *param_3;
        param_3 = param_3 + 1;
        piVar3 = piVar3 + 1;
      }
      *(short *)piVar3 = (short)*param_3;
    }
  }
  else {
    FUN_00459a40(local_230,param_2,2,param_1);
  }
  cVar1 = FUN_004c0880(param_1,(int *)(*(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) *
                                       0x166 + *DAT_0051a670 + -0x138),local_230);
  if (cVar1 != '\0') {
    piVar3 = local_230;
    piVar4 = (int *)(*DAT_0051a670 + -0x138 +
                    *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166);
    for (iVar2 = 0x45; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    *(short *)piVar4 = (short)*piVar3;
  }
  return DAT_00511fe4;
}


