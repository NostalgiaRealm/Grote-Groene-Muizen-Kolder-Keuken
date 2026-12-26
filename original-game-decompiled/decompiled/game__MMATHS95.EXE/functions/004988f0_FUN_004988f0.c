
/* ==== FUN_004988f0 @ 004988f0 ==== 
 * signature: uint __stdcall FUN_004988f0(int * param_1)
 * body: 004988f0-00498918
 */

uint FUN_004988f0(int *param_1)

{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  sVar1 = *(short *)*param_1;
  if (sVar1 == 0) {
    uVar3 = FUN_004b17e0(param_1);
    return uVar3;
  }
  if (sVar1 != 1) {
    return (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
  }
  uVar2 = FUN_0049e5a0(param_1);
  return CONCAT31(extraout_var,uVar2);
}


