
/* ==== FUN_1510_237e @ 1510:237e ==== 
 * signature: undefined __stdcall16far FUN_1510_237e(void)
 * body: 1510:237e-1510:23da;1510:23dc-1510:23e8;1510:23ea-1510:246a;1510:246c-1510:248c
 */

void __stdcall16far
FUN_1510_237e(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
             long param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (param_3._2_2_ == 0) {
    if ((uint)param_3 == 0x96) {
      FUN_1510_1fb4(0,*(undefined4 *)((int)*param_1 + 0x12),param_4,param_5);
      return;
    }
    if ((uint)param_3 < 0x97) {
      cVar1 = (char)param_3;
      if (cVar1 == '[') {
        *(undefined2 *)param_4 = 1;
        uVar5 = FUN_1510_20d8();
        *(undefined2 *)((int)(undefined4 *)param_4 + 2) = (int)uVar5;
        *(int *)((undefined4 *)param_4 + 1) = (int)((ulong)uVar5 >> 0x10);
        return;
      }
      if (cVar1 == 'u') {
        FUN_1510_2310(param_2,0);
        return;
      }
      if (cVar1 == -0x7e) {
        puVar2 = (undefined4 *)((int)(undefined4 *)param_4 + 6);
        FUN_1510_24e8(param_2,param_3,puVar2,param_4._2_2_,param_5 + -1);
        *param_4 = *puVar2;
        *(undefined2 *)((undefined4 *)param_4 + 1) =
             *(undefined2 *)((int)(undefined4 *)param_4 + 10);
        *(undefined2 *)puVar2 = 0;
        return;
      }
    }
  }
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  if (*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x1e) != 0) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
    return;
  }
  FUN_1500_64f4();
  return;
}


