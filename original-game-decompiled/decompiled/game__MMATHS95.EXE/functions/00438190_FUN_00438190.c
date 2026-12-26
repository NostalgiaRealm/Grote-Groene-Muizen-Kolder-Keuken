
/* ==== FUN_00438190 @ 00438190 ==== 
 * signature: short __stdcall FUN_00438190(uint * param_1, int param_2)
 * body: 00438190-00438205
 */

short FUN_00438190(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  
  sVar3 = 0;
  uVar1 = *param_1;
  iVar2 = *(int *)(uVar1 + 4);
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  iVar2 = (iVar2 / 5) * 5 + 5;
  if (param_2 == 0) {
    bVar4 = true;
    if (iVar2 <= *(int *)(uVar1 + 8)) {
      bVar4 = false;
    }
  }
  else {
    bVar4 = *(int *)(uVar1 + 8) != iVar2;
  }
  if (bVar4) {
    FUN_00412590(param_1,iVar2 * 8 + 0x24);
    sVar3 = DAT_0051bc2c;
    if (DAT_0051bc2c == 0) {
      *(int *)(*param_1 + 8) = iVar2;
    }
  }
  return sVar3;
}


