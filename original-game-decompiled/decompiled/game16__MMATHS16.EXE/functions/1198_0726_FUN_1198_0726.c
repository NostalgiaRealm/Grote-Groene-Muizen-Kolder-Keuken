
/* ==== FUN_1198_0726 @ 1198:0726 ==== 
 * signature: undefined __stdcall16far FUN_1198_0726(void)
 * body: 1198:0726-1198:082e;1198:0830-1198:0838
 */

long __stdcall16far FUN_1198_0726(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  long lVar9;
  long local_a;
  int local_4;
  
  if (param_2 != 0 || param_1 != 0) {
    iVar3 = FUN_10c8_155e(param_1,param_2);
    uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar4 = (int)*param_3;
    lVar2 = *(long *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 10);
    local_a = 0;
    if ((-1 < iVar4) && ((0 < iVar4 || ((int)lVar2 != 0)))) {
      iVar4 = 0;
      do {
        uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar6 = (int)*param_3 + iVar4;
        puVar1 = (undefined4 *)*(int *)(iVar6 + 0x1c);
        local_4 = *(int *)(iVar6 + 0x1e);
        puVar5 = puVar1;
        if ((local_4 != 0 || puVar1 != (undefined4 *)0x0) &&
           (*(char *)((int)*param_3 + 0x18) != '\0')) {
          puVar5 = *(undefined4 **)puVar1;
          local_4 = *(int *)((int)puVar1 + 2);
        }
        if (local_4 != 0 || puVar5 != (undefined4 *)0x0) {
          iVar7 = *(int *)((int)*(undefined4 *)*puVar5 + 0x20) * 0x166 + *DAT_1610_0cc8;
          iVar6 = *(int *)(iVar7 + -0x146);
          iVar7 = *(int *)(iVar7 + -0x144);
          if ((((iVar7 != 0 || iVar6 != 0) && (lVar9 = FUN_10c8_1106(iVar6,iVar7), lVar9 != 0)) &&
              (lVar9 != CONCAT22(param_2,param_1))) &&
             (iVar6 = FUN_10c8_155e(lVar9), iVar6 == iVar3)) {
            return lVar9;
          }
        }
        iVar4 = iVar4 + 6;
        local_a = local_a + 1;
      } while (local_a < lVar2);
    }
  }
  return 0;
}


