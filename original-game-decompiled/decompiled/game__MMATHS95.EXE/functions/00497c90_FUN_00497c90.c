
/* ==== FUN_00497c90 @ 00497c90 ==== 
 * signature: undefined __stdcall FUN_00497c90(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 param_5, undefined1 * param_6)
 * body: 00497c90-00497d5f
 */

void FUN_00497c90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined1 *param_6)

{
  short sVar1;
  short extraout_var;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  
  *param_4 = 0;
  *param_6 = 0;
  if ((*(short *)(param_1 + 0x1c) < 0) && (*(byte *)(param_1 + 0x33) != 1)) {
    if (*(byte *)(param_1 + 0x33) < 0x10) {
      sVar1 = FUN_0041ba40(DAT_005125f0,param_2);
      if ((sVar1 == DAT_00512b98) &&
         (FUN_0041ba40(DAT_005125f0,param_2), extraout_var == DAT_00512b9a)) {
        return;
      }
      *param_3 = *(undefined4 *)(**(int **)(param_1 + 0x18) + 0x2a);
      uVar4 = (ushort)*(byte *)(param_1 + 0x33);
      iVar2 = FUN_0041ba40(DAT_005125f0,param_2);
      piVar3 = FUN_00404a80(iVar2,uVar4);
      *param_4 = piVar3;
      if (piVar3 != (int *)0x0) {
        *(int **)(**(int **)(param_1 + 0x18) + 0x2a) = piVar3;
      }
    }
    else if (*(short *)(*DAT_00512d08 + 4) != 2) {
      *param_6 = 1;
      return;
    }
  }
  return;
}


