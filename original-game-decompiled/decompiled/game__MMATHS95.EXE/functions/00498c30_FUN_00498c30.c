
/* ==== FUN_00498c30 @ 00498c30 ==== 
 * signature: undefined __stdcall FUN_00498c30(int param_1, short * param_2, short * param_3)
 * body: 00498c30-00498cdd
 */

void FUN_00498c30(int param_1,short *param_2,short *param_3)

{
  undefined4 uVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    uVar1 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)param_3 = *(undefined4 *)param_2;
    *(undefined4 *)(param_3 + 2) = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_3 + 2) = uVar1;
  uVar3 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
  if ((uVar3 == 0) && ((*(byte *)(param_1 + 0x20) & 0x40) != 0)) {
    sVar2 = FUN_004c9be0();
    param_3[2] = param_3[2] + sVar2;
  }
  sVar4 = 0;
  sVar2 = 0;
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    sVar4 = (short)(((int)param_3[3] + ((int)param_2[1] - (int)param_2[3])) / 2);
    sVar2 = (short)(((int)*param_2 + ((int)param_3[2] - (int)param_2[2])) / 2);
  }
  FUN_00402190(param_3,param_2[1] - sVar4,*param_2 - sVar2);
  return;
}


