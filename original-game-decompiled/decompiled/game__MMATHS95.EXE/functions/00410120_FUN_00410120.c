
/* ==== FUN_00410120 @ 00410120 ==== 
 * signature: uint __stdcall FUN_00410120(undefined4 param_1, int * param_2, short param_3)
 * body: 00410120-00410174
 */

uint FUN_00410120(undefined4 param_1,int *param_2,short param_3)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  short sVar3;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  if (param_3 < 1) {
    sVar3 = -param_3;
  }
  else {
    iVar1 = *param_2;
    uVar2 = 1 << ((byte)(param_3 + -1) & 0x1f);
    if ((*(uint *)(iVar1 + 0x38) & uVar2) == 0) {
      return uVar2 & 0xffffff00;
    }
    sVar3 = *(short *)((short)(param_3 + -1) * 2 + *(int *)(iVar1 + 0x34) + iVar1);
  }
  uVar2 = FUN_0040fea0((short)DAT_0051b7a0,param_2,sVar3);
  return uVar2;
}


