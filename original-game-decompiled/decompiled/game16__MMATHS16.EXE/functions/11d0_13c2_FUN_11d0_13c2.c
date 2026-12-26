
/* ==== FUN_11d0_13c2 @ 11d0:13c2 ==== 
 * signature: undefined __stdcall16far FUN_11d0_13c2(void)
 * body: 11d0:13c2-11d0:147a
 */

void __stdcall16far FUN_11d0_13c2(int param_1,undefined4 *param_2,int *param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  char cVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_3;
  uVar2 = *(uint *)(iVar5 + 8);
  FUN_1188_00ca(uVar2 + param_1 * 2,*(int *)(iVar5 + 10) + (uint)CARRY2(uVar2,param_1 * 2),param_3);
  cVar3 = FUN_11d0_12bc();
  if (cVar3 != '\0') {
    uVar7 = (undefined2)((ulong)param_3 >> 0x10);
    iVar5 = ((int *)param_3)[1];
    puVar4 = (undefined2 *)(*param_3 + uVar2);
    if (0 < param_1) {
      for (; param_1 != 0; param_1 = param_1 + -1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar1 = 0xffff;
      }
    }
    iVar5 = *(int *)((int)*param_2 + 0xc) + -1;
    if (-1 < iVar5) {
      iVar5 = iVar5 * 0xc;
      do {
        uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar6 = (int)*param_2 + iVar5;
        if (*(int *)(iVar6 + 0x14) != -1) {
          iVar6 = *(int *)(iVar6 + 0x1c);
          uVar8 = FUN_1158_12c8();
          *(undefined2 *)(iVar6 * 2 + *param_3 + uVar2) = uVar8;
        }
        iVar5 = iVar5 + -0xc;
      } while (-1 < iVar5);
    }
  }
  return;
}


