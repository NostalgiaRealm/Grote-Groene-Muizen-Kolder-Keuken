
/* ==== FUN_004d6570 @ 004d6570 ==== 
 * signature: undefined2 __stdcall FUN_004d6570(int * param_1)
 * body: 004d6570-004d65b8
 */

undefined2 FUN_004d6570(int *param_1)

{
  undefined2 uVar1;
  float10 fVar2;
  double local_8;
  
  param_1[4] = param_1[4] + 8;
  if (*param_1 != 0) {
    fVar2 = FUN_004de2c0((double *)&stack0x00000008);
    local_8 = (double)fVar2;
    FUN_00459db0((undefined1 *)&local_8);
    uVar1 = FUN_00496b10(*param_1,(char *)&local_8,8);
    return uVar1;
  }
  return 0;
}


