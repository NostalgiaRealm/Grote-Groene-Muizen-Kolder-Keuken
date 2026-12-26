
/* ==== FUN_0050a710 @ 0050a710 ==== 
 * signature: undefined __stdcall FUN_0050a710(int param_1, undefined4 param_2, int * param_3)
 * body: 0050a710-0050a776
 */

void FUN_0050a710(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (*(int *)((int)param_3 + 0x14fa) == 0) {
    if (*(int *)((int)param_3 + 0x14fe) == param_1) {
      *(undefined4 *)((int)param_3 + 0x14fa) = 1;
      *(undefined2 *)((int)param_3 + 0x1506) = 1;
      iVar1 = FUN_0050a500(param_3);
      if (iVar1 == 0) {
        FUN_0050a6c0((int)param_3);
      }
      *(undefined4 *)((int)param_3 + 0x14fa) = 0;
      *(undefined2 *)((int)param_3 + 0x1506) = 0;
      return;
    }
  }
  else {
    param_3[0x542] = 1;
  }
  return;
}


