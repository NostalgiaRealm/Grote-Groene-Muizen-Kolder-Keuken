
/* ==== FUN_00439220 @ 00439220 ==== 
 * signature: undefined __stdcall FUN_00439220(uint * param_1, int param_2, short param_3)
 * body: 00439220-004392c3
 */

void FUN_00439220(uint *param_1,int param_2,short param_3)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  
  if (*(short *)(param_2 + 0x20) == param_3) {
    uVar2 = FUN_004392d0(param_3);
    uVar1 = (ushort)uVar2;
    if (uVar1 != 0) {
      sVar3 = 1;
      iVar4 = **(int **)(param_2 + 0x2a) + 8;
      if ((*(byte *)(param_2 + 0x33) & 1) != 0) {
        iVar4 = iVar4 + (uVar2 & 0xffff) * 8 + -8;
        sVar3 = -1;
      }
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          *(char *)((int)param_1 + 2) = (char)((ushort)*(undefined2 *)(iVar4 + 2) >> 8);
          *(char *)((int)param_1 + 1) = (char)((ushort)*(undefined2 *)(iVar4 + 4) >> 8);
          *(char *)param_1 = (char)((ushort)*(undefined2 *)(iVar4 + 6) >> 8);
          if (((uVar5 != 0) && ((int)(uint)uVar5 < (int)((uVar2 & 0xffff) - 1))) &&
             ((*param_1 & 0xffffff) == 0xffffff)) {
            *(undefined1 *)((int)param_1 + 2) = 0xfe;
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + sVar3 * 8;
          param_1 = param_1 + 1;
        } while (uVar5 < uVar1);
      }
    }
  }
  return;
}


