
/* ==== FUN_13e8_0de2 @ 13e8:0de2 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0de2(void)
 * body: 13e8:0de2-13e8:0e14
 */

void __stdcall16far FUN_13e8_0de2(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_13e8_0dbc(param_2);
  if ('\0' < DAT_1610_2e04) {
    iVar1 = DAT_1610_2e04 + -1;
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (((int *)param_1)[1] < iVar1) {
      ((int *)param_1)[1] = iVar1;
    }
    if (*param_1 < iVar1) {
      *param_1 = iVar1;
    }
  }
  return;
}


