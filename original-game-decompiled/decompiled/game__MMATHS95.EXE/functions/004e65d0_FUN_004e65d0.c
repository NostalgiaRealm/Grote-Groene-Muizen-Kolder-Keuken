
/* ==== FUN_004e65d0 @ 004e65d0 ==== 
 * signature: undefined __stdcall FUN_004e65d0(void)
 * body: 004e65d0-004e6645
 */

void FUN_004e65d0(void)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_8;
  int local_4;
  
  piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar2;
  local_4 = piVar2[1];
  sVar1 = FUN_00417b70(&local_8);
  if (0 < sVar1) {
    uVar3 = FUN_00417c00();
    if (sVar1 <= (short)uVar3) {
      FUN_004e6590(sVar1,&local_8);
      FUN_004106f0(&local_8);
      return;
    }
  }
  FUN_004ddfb0(0x48);
  return;
}


