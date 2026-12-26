
/* ==== FUN_11d0_051c @ 11d0:051c ==== 
 * signature: undefined __cdecl16far FUN_11d0_051c(void)
 * body: 11d0:051c-11d0:06f9
 */

void __cdecl16far FUN_11d0_051c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 local_a;
  
  if (*(int *)0x86f0 == 0) {
    uVar9 = FUN_11d0_15ba(*(undefined4 *)0x8750);
    uVar8 = DAT_1610_2118;
    *(undefined2 *)0x871e = (int)uVar9;
    *(undefined2 *)0x8720 = (int)((ulong)uVar9 >> 0x10);
    uVar3 = DAT_1610_2118;
    local_a = (undefined4 *)CONCAT22(uVar8,(undefined4 *)0x86f8);
    *(undefined4 *)0x8722 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 8);
    FUN_1010_0446(0,*(undefined4 *)0x8750);
    FUN_11d0_137a(uVar9,CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0x8750 >> 0x10),
                                 (int)*(undefined4 *)*(undefined4 *)0x8750 + 0x12),*local_a);
    FUN_1010_0474(0,*(undefined4 *)0x8750);
    *(undefined4 *)0x8728 = *(undefined4 *)((int)*(undefined4 *)*local_a + 8);
    FUN_11d0_13c2();
    *(undefined4 *)0x872e = *(undefined4 *)((int)*(undefined4 *)*local_a + 8);
    FUN_11d0_13c2();
    *(undefined4 *)0x8734 = *(undefined4 *)((int)*(undefined4 *)*local_a + 8);
    FUN_11d0_13c2();
    uVar9 = FUN_11d0_15ba(*(undefined4 *)0x8754);
    *(undefined2 *)0x873e = (int)uVar9;
    uVar8 = DAT_1610_2118;
    *(undefined4 *)0x8740 = *(undefined4 *)((int)*(undefined4 *)*local_a + 8);
    FUN_1010_0446(0,*(undefined4 *)0x8754);
    FUN_11d0_137a(uVar9,CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0x8754 >> 0x10),
                                 (int)*(undefined4 *)*(undefined4 *)0x8754 + 0x12),*local_a);
    FUN_1010_0474(0,*(undefined4 *)0x8754);
    FUN_1158_0098((long)*(int *)0x8718,*(undefined4 *)0x8700);
    cVar4 = FUN_11d0_12bc();
    if (cVar4 != '\0') {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8700 >> 0x10);
      puVar7 = (undefined4 *)
               ((int)*(undefined4 *)*(undefined4 *)0x8700 + *(int *)0x8718 * 0x2a + 0x14);
      puVar6 = (undefined4 *)0x871a;
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
    }
  }
  return;
}


