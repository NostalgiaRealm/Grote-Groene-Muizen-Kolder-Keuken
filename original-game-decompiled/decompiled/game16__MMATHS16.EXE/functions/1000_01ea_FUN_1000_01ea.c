
/* ==== FUN_1000_01ea @ 1000:01ea ==== 
 * signature: undefined __stdcall16far FUN_1000_01ea(void)
 * body: 1000:01ea-1000:02d3
 */

undefined1 * __stdcall16far FUN_1000_01ea(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int unaff_BP;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  bool bVar6;
  undefined1 uVar7;
  
  uRam161009e0 = *(undefined2 *)(unaff_BP + 8);
  FUN_1000_093b();
  uVar2 = (*(code *)s_ICClose_1610_09be._2_2_)();
  if ((uVar2 & 0x400) != 0) {
    DAT_1610_0906 = 0x7c7;
  }
  uVar5 = *(undefined2 *)(unaff_BP + 8);
  iVar3 = *(int *)0x1c;
  iVar4 = *(int *)&DAT_1610_0022;
  do {
    puVar1 = (uint *)(iVar4 + 2);
    iVar4 = iVar4 + 10;
    if (uRam161009dc <= *puVar1) {
      uRam161009dc = *puVar1;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  bVar6 = 0xfc01 < uRam161009dc;
  uRam161009dc = uRam161009dc + 0x3fe;
  if (bVar6) {
    uRam161009dc = 0;
  }
  iRam161009de = *(int *)&DAT_1610_000a + 8;
  uVar7 = iRam161009de == 0;
  FUN_1000_0769();
  FUN_1000_02d4();
  if (!(bool)uVar7) {
    uVar5 = *(undefined2 *)(unaff_BP + 8);
    iVar3 = FUN_1000_0355();
    if ((iVar3 != 0) &&
       ((*(int *)0xe == 0 ||
        (iVar3 = FUN_1000_04bd(*(int *)0xe,*(undefined2 *)(unaff_BP + 6),uVar5), iVar3 != 0)))) {
      iVar3 = *(int *)&DAT_1610_0022;
      for (uVar2 = 1; uVar2 <= *(uint *)0x1c; uVar2 = uVar2 + 1) {
        if (((*(uint *)(iVar3 + 4) & 4) == 0) &&
           (((*(uint *)&DAT_1610_0016 == uVar2 ||
             (((*(uint *)(iVar3 + 4) & 1) != 0 &&
              ((*(int *)(iVar3 + 6) == 0 ||
               (((uVar2 != 1 && (*(int *)(iVar3 + -4) == 0)) && ((*(uint *)(iVar3 + -6) & 1) != 0)))
               ))))) &&
            (iVar4 = FUN_1000_04bd(uVar2,*(undefined2 *)(unaff_BP + 6),uVar5), iVar4 == 0))))
        goto LAB_1000_0264;
        iVar3 = iVar3 + 10;
      }
      goto LAB_1000_02c8;
    }
  }
LAB_1000_0264:
  (*(code *)*(undefined2 *)0x9d4)(0x1000,0x1010,0,0,0x972);
  register0x00000010 = (BADSPACEBASE *)0x0;
LAB_1000_02c8:
  FUN_1000_0324();
  return (undefined1 *)register0x00000010;
}


