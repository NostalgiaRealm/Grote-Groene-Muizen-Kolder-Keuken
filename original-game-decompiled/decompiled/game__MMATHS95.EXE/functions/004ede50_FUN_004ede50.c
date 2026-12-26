
/* ==== FUN_004ede50 @ 004ede50 ==== 
 * signature: undefined __stdcall FUN_004ede50(short param_1, char * param_2, char param_3)
 * body: 004ede50-004ededf
 */

void FUN_004ede50(short param_1,char *param_2,char param_3)

{
  short sVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  sVar1 = *(short *)(param_2 + 2);
  if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0 < *(short *)(param_2 + 4))) &&
     (*(short *)(param_2 + 4) <=
      *(short *)(*DAT_0051a670 + 0xe + *(short *)(*(int *)*DAT_005125f0 + 8 + sVar1 * 0x18) * 0x166)
     )) {
    bVar2 = FUN_00407b20(*(undefined4 *)(param_2 + 2),0);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      if ((*param_2 != '\0') || (bVar2 = true, param_3 == '\0')) {
        bVar2 = false;
      }
      *param_2 = '\x10';
      if (bVar2) {
        FUN_004a1c40(*(undefined4 *)(param_2 + 2),&DAT_00512680);
        FUN_00418c30(param_1,0xb);
      }
    }
  }
  return;
}


