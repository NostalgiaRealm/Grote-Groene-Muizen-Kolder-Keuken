
/* ==== FUN_14a0_05e8 @ 14a0:05e8 ==== 
 * signature: undefined __stdcall16far FUN_14a0_05e8(void)
 * body: 14a0:05e8-14a0:0685
 */

void __stdcall16far FUN_14a0_05e8(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  piVar1 = (int *)*param_4;
  FUN_1180_1064(*piVar1 + param_3 * 0x18 + -4,((int *)piVar1)[1]);
  FUN_14a0_0020(param_3,param_4);
  if (param_2 != 0 || param_1 != (int *)0x0) {
    *(undefined2 *)((int)*(undefined4 *)param_1 + param_3 * 2 + 0x14) = 0;
    uVar2 = param_3 + 1;
    uVar6 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar3 = (int)*(undefined4 *)param_1;
    iVar4 = *(int *)(iVar3 + 10);
    if (((int)uVar2 >> 0xf <= iVar4) &&
       (((int)uVar2 >> 0xf < iVar4 || (uVar2 < *(uint *)(iVar3 + 8))))) {
      iVar4 = uVar2 * 2;
      do {
        if (*(int *)(iVar4 + *param_1 + 0x14) != 0) {
          *(int *)(iVar4 + *param_1 + 0x14) = *(int *)(iVar4 + *param_1 + 0x14) + -1;
        }
        iVar4 = iVar4 + 2;
        uVar2 = uVar2 + 1;
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
        iVar5 = (int)*(undefined4 *)param_1;
        iVar3 = *(int *)(iVar5 + 10);
      } while (((int)uVar2 >> 0xf < iVar3) ||
              (((int)uVar2 >> 0xf <= iVar3 && (uVar2 < *(uint *)(iVar5 + 8)))));
    }
  }
  return;
}


