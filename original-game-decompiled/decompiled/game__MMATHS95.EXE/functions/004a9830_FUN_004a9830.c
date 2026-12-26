
/* ==== FUN_004a9830 @ 004a9830 ==== 
 * signature: uint __stdcall FUN_004a9830(uint * param_1, uint param_2)
 * body: 004a9830-004a9884
 */

uint FUN_004a9830(uint *param_1,uint param_2)

{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  
  if (param_1[1] != 0) {
    param_1[8] = param_2;
    return in_EAX & 0xffff0000;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    uVar3 = FUN_004a93e0(iVar2);
    *(short *)(param_1 + 9) = (short)uVar3;
    return uVar3;
  }
  if (*param_1 != 0) {
    uVar3 = FUN_004969c0(*param_1,param_2);
    return uVar3;
  }
  return 0;
}


