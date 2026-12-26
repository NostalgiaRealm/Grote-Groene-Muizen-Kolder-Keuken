
/* ==== FUN_004d99e0 @ 004d99e0 ==== 
 * signature: undefined __stdcall FUN_004d99e0(short param_1, undefined4 param_2)
 * body: 004d99e0-004d9ae7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d99e0(short param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int local_4;
  
  sVar5 = 1;
  if (0 < param_1) {
    do {
      iVar4 = (int)sVar5;
      uVar2 = FUN_00415570((int *)((iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874 + -8),
                           &local_4);
      if ((char)uVar2 == '\0') {
        FUN_004ddfb0(7);
        return;
      }
      sVar5 = sVar5 + 1;
      iVar3 = (iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
      FUN_0040eb40(*(int *)(iVar3 + -8),*(uint **)(iVar3 + -4));
      puVar1 = (undefined4 *)((iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + -8 + DAT_00510874);
      *puVar1 = 4;
      puVar1[1] = local_4;
    } while (sVar5 <= param_1);
  }
  FUN_004514a0();
  if (DAT_005108fc == 0) {
    *(undefined4 *)*_DAT_0051087c = param_2;
  }
  return;
}


