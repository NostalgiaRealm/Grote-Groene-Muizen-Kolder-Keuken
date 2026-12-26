
/* ==== FUN_004505a0 @ 004505a0 ==== 
 * signature: undefined __stdcall FUN_004505a0(char * param_1)
 * body: 004505a0-0045061e
 */

void FUN_004505a0(char *param_1)

{
  undefined *puVar1;
  
  if (param_1[1] == '\0') {
    if (*param_1 != '\0') {
      if (*(int *)(param_1 + 6) != 0) {
        FUN_00414300(*(int *)(param_1 + 10),1);
        FUN_00476bb0(*(undefined **)(param_1 + 6));
      }
      param_1[6] = '\0';
      param_1[7] = '\0';
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      return;
    }
    puVar1 = *(undefined **)(param_1 + 6);
    if (puVar1 != (undefined *)0x0) {
      if (DAT_00512ab0 == '\0') {
        FUN_0048ecc0(puVar1);
      }
      else {
        *(undefined4 *)(puVar1 + 2) = 0;
        FUN_0044f8a0(*(undefined **)(param_1 + 6));
      }
    }
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    FUN_00450f90((undefined4 *)(param_1 + 0x12));
  }
  return;
}


