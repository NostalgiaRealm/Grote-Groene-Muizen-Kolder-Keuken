
/* ==== FUN_0049d8c0 @ 0049d8c0 ==== 
 * signature: uint __stdcall FUN_0049d8c0(uint param_1, int param_2)
 * body: 0049d8c0-0049d948
 */

uint FUN_0049d8c0(uint param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_0051bbd8 == 0) {
    uVar3 = FUN_0049d880((ushort)param_1);
    return uVar3;
  }
  piVar1 = *(int **)(param_2 + (short)((ushort)param_1 >> 8) * 4);
  if (piVar1 == (int *)0x0) {
    sVar2 = FUN_00470140();
    iVar4 = FUN_004701a0((byte)(param_1 >> 8),sVar2);
    if (iVar4 != 0) {
      return param_1 & 0xffff;
    }
    uVar3 = FUN_004ff91e(param_1 & 0xff);
    return uVar3 & 0xff;
  }
  return *(uint *)(*piVar1 + (param_1 & 0xff) * 4);
}


