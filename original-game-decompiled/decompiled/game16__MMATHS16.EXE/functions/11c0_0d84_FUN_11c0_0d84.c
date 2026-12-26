
/* ==== FUN_11c0_0d84 @ 11c0:0d84 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0d84(void)
 * body: 11c0:0d84-11c0:0e6e;11c0:0e70-11c0:0ede
 */

undefined4 __stdcall16far
FUN_11c0_0d84(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
             undefined4 *param_5)

{
  undefined4 *puVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int local_c;
  long local_a;
  
  uVar8 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar6 = (int)*param_5;
  lVar2 = *(long *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 10);
  local_a = 0;
  if ((-1 < iVar6) && ((0 < iVar6 || ((int)lVar2 != 0)))) {
    iVar6 = 0;
    do {
      uVar8 = (undefined2)((ulong)*param_5 >> 0x10);
      iVar4 = (int)*param_5;
      puVar1 = (undefined4 *)*(int *)(iVar4 + iVar6 + 0x1c);
      local_c = *(int *)(iVar4 + iVar6 + 0x1e);
      puVar7 = puVar1;
      if ((local_c != 0 || puVar1 != (undefined4 *)0x0) && (*(char *)((int)*param_5 + 0x18) != '\0')
         ) {
        puVar7 = *(undefined4 **)puVar1;
        local_c = *(int *)((int)puVar1 + 2);
      }
      if ((local_c != 0 || puVar7 != (undefined4 *)0x0) &&
         ((puVar7 != param_2 || (local_c != param_3)))) {
        uVar8 = (undefined2)((ulong)DAT_1610_0cc8 >> 0x10);
        iVar4 = ((int *)DAT_1610_0cc8)[1];
        iVar5 = *(int *)((int)*(undefined4 *)*puVar7 + 0x20) * 0x166 + *DAT_1610_0cc8;
        if ((*(int *)(iVar5 + -0x144) != 0 || *(int *)(iVar5 + -0x146) != 0) &&
           (cVar3 = FUN_1198_126c(param_4,*(int *)((int)*(undefined4 *)*puVar7 + 0x20) * 0x166 +
                                          *DAT_1610_0cc8 + -0x138,((int *)DAT_1610_0cc8)[1]),
           cVar3 != '\0')) {
          if (param_1._2_2_ != 0 || (undefined4 *)param_1 != (undefined4 *)0x0) {
            *param_1 = *(undefined4 *)
                        (*(int *)((int)*(undefined4 *)*puVar7 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                        -0x146);
          }
          uVar8 = (undefined2)((ulong)*param_5 >> 0x10);
          iVar6 = (int)*param_5;
          return CONCAT22(*(undefined2 *)(iVar6 + (int)local_a * 6 + 0x1e),
                          *(undefined2 *)(iVar6 + (int)local_a * 6 + 0x1c));
        }
      }
      iVar6 = iVar6 + 6;
      local_a = local_a + 1;
    } while (local_a < lVar2);
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  return 0;
}


