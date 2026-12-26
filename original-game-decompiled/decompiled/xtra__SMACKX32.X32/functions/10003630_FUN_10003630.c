
/* ==== FUN_10003630 @ 10003630 ==== 
 * signature: undefined4 __stdcall FUN_10003630(int param_1)
 * body: 10003630-100036c1
 */

undefined4 FUN_10003630(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (DAT_10017224 == 0) {
    puVar2 = &DAT_100197a0;
    do {
      *puVar2 = 0;
      puVar3 = puVar2 + 2;
      puVar2[1] = 0;
      puVar2 = puVar3;
    } while (puVar3 < &DAT_10019820);
  }
  if (DAT_10017224 < 0x10) {
    DAT_10017224 = DAT_10017224 + 1;
    FUN_10003400(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x18));
    FUN_100034c0(*(undefined4 **)(param_1 + 8),(int *)(param_1 + 0x24));
    FUN_10003540(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x2c));
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x58))(piVar1,0,param_1 + 0x34);
      return 0;
    }
  }
  else {
    uVar4 = 0x80040002;
  }
  return uVar4;
}


