
/* ==== FUN_00421470 @ 00421470 ==== 
 * signature: undefined __stdcall FUN_00421470(int param_1, int * param_2, int * param_3)
 * body: 00421470-00421505
 */

void FUN_00421470(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_54 [20];
  int local_40;
  undefined4 local_3c [15];
  
  if (*(HANDLE *)(param_1 + 0x12) != (HANDLE)0x0) {
    GetObjectA(*(HANDLE *)(param_1 + 0x12),0x54,local_54);
    puVar2 = local_3c;
    puVar3 = &DAT_0050ed78;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    DAT_0050eda2 = 0;
    DAT_0050eda6 = 0xff;
    DAT_0050eda5 = 0xff;
    DAT_0050eda4 = 0xff;
    DAT_0050eda1 = 0;
    DAT_0050eda0 = 0;
    *param_2 = (int)&DAT_0050ed78;
    *param_3 = local_40;
    return;
  }
  if (*(int **)(param_1 + 0xe) != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 0xe);
    *param_2 = iVar1;
    *param_3 = iVar1 + 0x30;
  }
  return;
}


