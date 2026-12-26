
/* ==== FUN_00401de0 @ 00401de0 ==== 
 * signature: undefined __stdcall FUN_00401de0(short param_1, undefined2 param_2, int param_3, int param_4, int * param_5)
 * body: 00401de0-00401e98
 */

void FUN_00401de0(short param_1,undefined2 param_2,int param_3,int param_4,int *param_5)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  
  param_5[1] = param_3;
  param_5[4] = param_4;
  *(undefined2 *)(param_5 + 6) = param_2;
  *(short *)((int)param_5 + 0x1a) = param_1;
  pcVar1 = (char *)(param_4 + 0x5e8 + param_1 * 0x18);
  *param_5 = (int)pcVar1;
  iVar3 = (int)*pcVar1;
  param_5[5] = iVar3;
  if (iVar3 != 0) {
    param_5[3] = 0;
    if ((((iVar3 == 0x10) && (sVar2 = *(short *)(pcVar1 + 2), 0 < sVar2)) &&
        (sVar2 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
       ((0 < *(short *)(pcVar1 + 4) &&
        (*(short *)(pcVar1 + 4) <=
         *(short *)(*DAT_0051a670 + 0xe +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + sVar2 * 0x18) * 0x166))))) {
      iVar3 = FUN_004010c0(*(undefined4 *)(pcVar1 + 2));
      param_5[3] = iVar3;
    }
    param_5[2] = param_4 + param_1 * 8 + 0xac8;
    FUN_00401ea0(param_5);
  }
  return;
}


