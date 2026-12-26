
/* ==== FUN_004b3090 @ 004b3090 ==== 
 * signature: int __stdcall FUN_004b3090(short * param_1, short param_2, byte * param_3, int param_4)
 * body: 004b3090-004b311b
 */

int FUN_004b3090(short *param_1,short param_2,byte *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 local_140 [56];
  byte local_108 [264];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_140);
  if (iVar2 == 0) {
    local_108[1] = 0;
    local_108[0] = 0;
    iVar3 = FUN_00421830(param_2);
    sVar1 = (short)iVar3;
    if ((sVar1 <= *(short *)(DAT_005125f0 + 0x26)) &&
       (*(short *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar1 * 4) == param_2)) {
      FUN_00438580(sVar1,local_108);
    }
    FUN_004b84a0(local_108,param_3,param_4);
    FUN_004b83d0((int)local_140);
  }
  return iVar2;
}


