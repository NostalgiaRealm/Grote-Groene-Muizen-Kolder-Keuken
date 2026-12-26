
/* ==== FUN_00422c30 @ 00422c30 ==== 
 * signature: short __stdcall FUN_00422c30(uint * param_1)
 * body: 00422c30-00422c73
 */

short FUN_00422c30(uint *param_1)

{
  short sVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  sVar1 = FUN_00422740((int)*(short *)(*param_1 + 0x5e),1,(int *)param_1);
  if ((sVar1 != 0) && (uVar2 = FUN_00422c00(param_1), (char)uVar2 != '\r')) {
    return sVar1;
  }
  uVar2 = FUN_00448360((int *)param_1);
  return sVar1 + (short)uVar2;
}


