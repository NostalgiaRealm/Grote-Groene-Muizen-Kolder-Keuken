
/* ==== FUN_0041d290 @ 0041d290 ==== 
 * signature: undefined __stdcall FUN_0041d290(int param_1, char * param_2)
 * body: 0041d290-0041d324
 */

void FUN_0041d290(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ushort uStack_2;
  
  uVar4 = 1;
  if (param_1 < 0) {
    param_1 = -param_1;
    param_2[1] = '-';
    uVar4 = 2;
  }
  bVar2 = false;
  uStack_2 = 0;
  do {
    iVar1 = *(int *)(&DAT_005169c0 + (uint)uStack_2 * 4);
    if (param_1 < iVar1) {
      uVar5 = uVar4;
      if (bVar2) {
        uVar5 = (uint)(ushort)((short)uVar4 + 1);
        param_2[uVar4] = '0';
      }
    }
    else {
      cVar3 = (char)(param_1 / iVar1);
      param_2[uVar4] = cVar3;
      param_1 = param_1 - (param_1 / iVar1 & 0xffU) * iVar1;
      param_2[uVar4] = cVar3 + '0';
      bVar2 = true;
      uVar5 = (uint)(ushort)((short)uVar4 + 1);
    }
    uStack_2 = uStack_2 + 1;
    uVar4 = uVar5;
  } while (uStack_2 < 10);
  if (!bVar2) {
    uVar4 = (uint)(ushort)((short)uVar5 + 1);
    param_2[uVar5] = '0';
  }
  *param_2 = (char)uVar4 + -1;
  return;
}


