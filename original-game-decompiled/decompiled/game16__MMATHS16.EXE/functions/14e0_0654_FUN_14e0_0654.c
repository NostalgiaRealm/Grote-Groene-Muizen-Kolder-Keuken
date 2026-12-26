
/* ==== FUN_14e0_0654 @ 14e0:0654 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0654(void)
 * body: 14e0:0654-14e0:0787
 */

void __stdcall16far FUN_14e0_0654(char param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 local_10;
  int local_a;
  undefined2 local_8 [2];
  undefined2 local_4;
  
  local_8[0] = 0;
  uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar3 = (int)DAT_1610_29f8;
  if (0 < *(int *)(iVar3 + 0x16e8)) {
    uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (*(int *)(iVar3 + 0x16e8) <= *(int *)(iVar4 + 8)) {
      if ((0 < *(int *)(iVar3 + 0x16ea)) &&
         (*(int *)(iVar3 + 0x16ea) <=
          *(int *)((int)*DAT_1610_0cc8 +
                   *(int *)(iVar4 + *(int *)(iVar3 + 0x16e8) * 0x18 + 8) * 0x166 + 0xe))) {
        lVar7 = FUN_1010_0122(*(undefined4 *)(iVar3 + 0x16e8));
        local_4 = (undefined2)((ulong)lVar7 >> 0x10);
        iVar3 = (int)lVar7;
        if (lVar7 != 0) {
          cVar2 = FUN_1040_0e20(local_8,unaff_SS,*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
          if (cVar2 != '\0') {
            puVar1 = (undefined4 *)*(int *)(iVar3 + 0x10);
            local_a = *(int *)(iVar3 + 0x12);
            if ((*(int *)((int)DAT_1610_29f8 + 0x16ea) != 0) &&
               (local_a != 0 || puVar1 != (undefined4 *)0x0)) {
              FUN_1010_0546(&local_10,unaff_SS);
              FUN_1010_0592(*(undefined4 *)((int)*puVar1 + 0x52));
              if (DAT_1610_2e02 != '\0') {
                FUN_1018_011e(iVar3 + 0x1e,local_4);
              }
              if (param_1 == '\0') {
                FUN_1420_115e(puVar1,local_a);
              }
              else {
                FUN_1420_111a(puVar1,local_a);
              }
              if (DAT_1610_2e02 != '\0') {
                FUN_1040_0edc();
              }
              FUN_1010_0592(local_10);
            }
            FUN_1040_0c48(local_8[0],*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
          }
        }
      }
    }
  }
  return;
}


