
/* ==== FUN_004e6200 @ 004e6200 ==== 
 * signature: undefined __stdcall FUN_004e6200(void)
 * body: 004e6200-004e6258
 */

void FUN_004e6200(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 local_c [2];
  int local_8;
  int local_4;
  
  piVar1 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar1;
  local_4 = piVar1[1];
  uVar2 = FUN_004156f0(&local_8,(int *)local_c);
  if ((char)uVar2 != '\0') {
    FUN_004e61c0(local_c[0],&local_8);
    FUN_004106f0(&local_8);
  }
  return;
}


