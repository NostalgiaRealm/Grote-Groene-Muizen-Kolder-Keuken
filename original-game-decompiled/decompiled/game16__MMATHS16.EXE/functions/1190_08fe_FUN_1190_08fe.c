
/* ==== FUN_1190_08fe @ 1190:08fe ==== 
 * signature: undefined __cdecl16far FUN_1190_08fe(void)
 * body: 1190:08fe-1190:09ce
 */

void __cdecl16far FUN_1190_08fe(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uStack_8;
  undefined4 local_6;
  
  iVar8 = 1;
  uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar5 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(iVar5 + 8)) {
    iVar7 = 0x18;
    do {
      iVar1 = ((int *)DAT_1610_0cc8)[1];
      iVar6 = *(int *)(iVar5 + iVar7 + 8) * 0x166 + *DAT_1610_0cc8;
      iVar5 = *(int *)(iVar6 + -0x14e);
      iVar2 = *(int *)(iVar6 + -0x14c);
      if ((iVar2 != 0 || iVar5 != 0) && (0 < *(long *)(iVar6 + -0xe))) {
        local_6 = CONCAT22(iVar2,iVar5);
        cVar4 = FUN_11a8_01d6(iVar5,iVar2);
        if (cVar4 == '\0') {
          FUN_1010_0446(0,local_6);
          iVar5 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar7 + 8) * 0x166 + *DAT_1610_0cc8;
          uVar3 = *(undefined4 *)*(undefined4 *)(iVar5 + -0x14e);
          *(undefined4 *)(iVar5 + -0x152) = CONCAT22((int)((ulong)uVar3 >> 0x10),(int)uVar3 + 0x40);
        }
      }
      iVar7 = iVar7 + 0x18;
      iVar8 = iVar8 + 1;
      uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar5 = (int)*(undefined4 *)*DAT_1610_29f0;
    } while (iVar8 <= *(int *)(iVar5 + 8));
  }
  return;
}


