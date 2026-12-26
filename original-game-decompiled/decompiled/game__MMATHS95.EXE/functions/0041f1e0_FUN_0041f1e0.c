
/* ==== FUN_0041f1e0 @ 0041f1e0 ==== 
 * signature: undefined __stdcall FUN_0041f1e0(int * param_1)
 * body: 0041f1e0-0041f238
 */

void FUN_0041f1e0(int *param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = (short)param_1[6];
  if (-1 < sVar1) {
    if (sVar1 < 2) {
      FUN_0041eb00(param_1,*(short *)(*param_1 + 4));
      return;
    }
    if (sVar1 != 0xc) {
      return;
    }
    iVar2 = *param_1;
    FUN_00401d90((undefined2 *)param_1[2],*(short *)(iVar2 + 0xe),*(short *)(iVar2 + 0xc),
                 *(short *)(iVar2 + 0x12) + *(short *)(iVar2 + 0xe),
                 *(short *)(iVar2 + 0x10) + *(short *)(iVar2 + 0xc));
  }
  return;
}


