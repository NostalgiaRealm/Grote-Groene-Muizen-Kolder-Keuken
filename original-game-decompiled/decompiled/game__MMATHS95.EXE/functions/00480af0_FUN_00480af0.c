
/* ==== FUN_00480af0 @ 00480af0 ==== 
 * signature: undefined __stdcall FUN_00480af0(int * param_1)
 * body: 00480af0-00480b38
 */

void FUN_00480af0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x34) != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
    FUN_00480540(iVar1);
    FUN_004804f0(param_1);
    if (DAT_005193e4 == DAT_00518878) {
      *(undefined4 *)(*param_1 + 0x38) = DAT_0051887c;
      return;
    }
    *(undefined4 *)(*param_1 + 0x38) = DAT_00518908;
  }
  return;
}


