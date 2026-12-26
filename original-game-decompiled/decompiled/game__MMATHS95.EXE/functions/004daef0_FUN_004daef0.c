
/* ==== FUN_004daef0 @ 004daef0 ==== 
 * signature: undefined __stdcall FUN_004daef0(int * param_1, undefined4 * param_2)
 * body: 004daef0-004daf46
 */

void FUN_004daef0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = FUN_00435150(2,4,&local_4);
  if ((char)uVar1 != '\0') {
    if (0 < local_4) {
      if (local_4 <= *(int *)(*param_1 + 8)) {
        iVar2 = local_4 * 0x10 + *param_1;
        uVar1 = *(undefined4 *)(iVar2 + 8);
        *param_2 = *(undefined4 *)(iVar2 + 4);
        param_2[1] = uVar1;
        return;
      }
    }
    FUN_004ddfe0(0x3c);
  }
  return;
}


