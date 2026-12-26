
/* ==== FUN_004eb8c0 @ 004eb8c0 ==== 
 * signature: undefined __stdcall FUN_004eb8c0(byte * param_1, byte * param_2)
 * body: 004eb8c0-004eb90a
 */

void FUN_004eb8c0(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if (*param_2 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar2 = param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  if (0 < (int)uVar1) {
    FUN_00428fa0(&DAT_00519b60,param_1);
    FUN_00428fa0(param_2,param_1);
  }
  WinExec((LPCSTR)(param_1 + 1),1);
  return;
}


