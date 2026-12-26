
/* ==== FUN_14d8_00ce @ 14d8:00ce ==== 
 * signature: undefined __stdcall16far FUN_14d8_00ce(void)
 * body: 14d8:00ce-14d8:00e8;14d8:00ea-14d8:0118;14d8:011a-14d8:0132
 */

int __stdcall16far FUN_14d8_00ce(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)((int)*(undefined4 *)param_1 + 0x5e)) {
    piVar1 = (int *)(*param_1 + 0x60);
    do {
      if ((*piVar1 <= param_2) && (param_2 < piVar1[1])) {
        return iVar2;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)*(undefined4 *)param_1 + 0x5e));
  }
  iVar2 = FUN_14d8_008e(param_1);
  return iVar2;
}


