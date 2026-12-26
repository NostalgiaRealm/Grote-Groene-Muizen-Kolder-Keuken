
/* ==== FUN_1418_1e00 @ 1418:1e00 ==== 
 * signature: undefined __stdcall16far FUN_1418_1e00(void)
 * body: 1418:1e00-1418:1e44;1418:1e46-1418:1f86;1418:1f88-1418:1f92
 */

undefined2 __stdcall16far FUN_1418_1e00(long *param_1,ulong param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined4 uVar8;
  
  uVar8 = CONCAT22(unaff_DI,unaff_SI);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0) {
    uVar6 = uVar7;
    uVar4 = FUN_1138_0044(param_2 + 0x4e);
    *(undefined2 *)param_1 = uVar4;
    *(undefined2 *)((int)(long *)param_1 + 2) = uVar6;
  }
  else {
    FUN_10c0_0324();
  }
  iVar5 = FUN_1088_0204(uVar8);
  if ((iVar5 == 0) && (*param_1 != 0)) {
    piVar3 = (int *)*param_1;
    iVar5 = *piVar3;
    iVar1 = ((int *)piVar3)[1];
    FUN_1418_21de();
    FUN_1418_21de();
    FUN_1418_21de();
    FUN_1418_21fa();
    FUN_1418_21fa();
    FUN_1418_21fa();
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    FUN_1418_2230();
    *(undefined1 *)(iVar5 + 0x22) = 0xff;
    *(undefined1 *)(iVar5 + 0x23) = 0x3c;
    FUN_1418_21fa(param_2 / ((*(int *)((int)param_3 + 0xe) + 7U >> 3) * *(int *)((int)param_3 + 2)),
                  iVar5 + 0x24,iVar1);
    FUN_1418_21de();
    uVar7 = 0;
  }
  else {
    uVar7 = 2;
  }
  return uVar7;
}


