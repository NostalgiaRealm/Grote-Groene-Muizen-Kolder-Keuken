
/* ==== FUN_004e2400 @ 004e2400 ==== 
 * signature: int __stdcall FUN_004e2400(undefined2 * param_1)
 * body: 004e2400-004e2472
 */

int FUN_004e2400(undefined2 *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  *param_1 = 0;
  sVar2 = DAT_0051087c;
  if (0x10 < DAT_0051087c) {
    FUN_004ddfe0(0x1f);
    return 0;
  }
  sVar3 = 1;
  if (0 < DAT_0051087c) {
    do {
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      puVar1 = (undefined4 *)((iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + -8 + DAT_00510874);
      param_1[iVar4 * 3] = (short)*puVar1;
      *(undefined4 *)(param_1 + iVar4 * 3 + 1) = puVar1[1];
    } while (sVar3 <= sVar2);
  }
  return (int)sVar2;
}


