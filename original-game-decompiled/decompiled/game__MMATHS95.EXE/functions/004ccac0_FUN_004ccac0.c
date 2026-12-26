
/* ==== FUN_004ccac0 @ 004ccac0 ==== 
 * signature: undefined4 __stdcall FUN_004ccac0(int * param_1)
 * body: 004ccac0-004ccba4
 */

undefined4 FUN_004ccac0(int *param_1)

{
  undefined2 uVar1;
  int *piVar3;
  undefined4 uVar4;
  short local_8;
  short sStack_6;
  short sStack_2;
  undefined4 uVar2;
  
  uVar2 = FUN_004e8d50(DAT_00512618,param_1);
  uVar1 = (undefined2)uVar2;
  uVar2 = FUN_004e8d50(DAT_00512618,param_1);
  uVar2 = FUN_00401000((short)((uint)uVar2 >> 0x10),uVar1);
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  if (sStack_2 == 0) {
    uVar2 = FUN_00401030(0);
    return uVar2;
  }
  piVar3 = (int *)FUN_004011d0(uVar2);
  if (((piVar3 != (int *)0x0) && ((int *)*piVar3 != (int *)0x0)) &&
     (*(int **)(*(int *)*piVar3 + 4) == param_1)) {
    return uVar2;
  }
  uVar4 = FUN_004c6f10();
  sStack_6 = (short)((uint)uVar4 >> 0x10);
  while( true ) {
    if ((sStack_6 == 0) || (piVar3 = (int *)FUN_004010c0(uVar4), piVar3 == (int *)0x0)) {
      return uVar2;
    }
    if (((int *)*piVar3 != (int *)0x0) && (*(int **)(*(int *)*piVar3 + 4) == param_1)) break;
    uVar4 = FUN_004c6f70(uVar4);
    sStack_6 = (short)((uint)uVar4 >> 0x10);
  }
  local_8 = (short)uVar4;
  sStack_6 = (short)((uint)uVar4 >> 0x10);
  FUN_004e8d60(DAT_00512618,param_1,(int)local_8 << 0x10 | (int)sStack_6);
  return uVar4;
}


