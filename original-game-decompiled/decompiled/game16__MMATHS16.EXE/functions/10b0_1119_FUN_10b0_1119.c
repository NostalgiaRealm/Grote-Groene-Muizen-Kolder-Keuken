
/* ==== FUN_10b0_1119 @ 10b0:1119 ==== 
 * signature: undefined __cdecl16far FUN_10b0_1119(void)
 * body: 10b0:1119-10b0:12d2
 */

undefined2 __cdecl16far FUN_10b0_1119(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  long lVar7;
  long lVar8;
  int local_c;
  int local_a;
  int *local_8;
  undefined2 local_6;
  
  uVar5 = DAT_1610_21d2;
  piVar3 = (int *)*(undefined4 *)0x8774;
  iVar4 = ((int *)piVar3)[1];
  iVar6 = *piVar3 + *(int *)0x877c;
  local_c = *(int *)(iVar6 + -8);
  local_a = *(int *)(iVar6 + -6);
  local_8 = (int *)*(undefined2 *)(iVar6 + -4);
  local_6 = *(undefined2 *)(iVar6 + -2);
  puVar1 = (uint *)0x877c;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  FUN_10a8_19bc(&local_c,unaff_SS);
  FUN_10a8_19bc(0x8780,0x1608);
  if ((((local_c == 1) && (local_a == 0)) && (*(int *)0x8780 == 1)) && (*(int *)0x8782 == 0)) {
    lVar7 = FUN_1068_0574(local_8,local_6);
    iVar4 = (int)(lVar7 + -1);
    lVar8 = FUN_1068_0574(*(undefined2 *)0x8784,*(undefined2 *)0x8786);
    lVar7 = FUN_1078_0c6e(1,lVar7 + -1 + lVar8 + 1,local_8,local_6);
    if (lVar7 == 0) {
      FUN_1058_0a96(local_c,local_a,local_8,local_6);
      uVar5 = FUN_1500_64f4(3);
    }
    else {
      *(undefined1 *)(*local_8 + iVar4) = 0x20;
      FUN_1120_0d42(lVar8,*local_8 + iVar4 + 1,local_8[1],*(undefined2 *)*(int *)0x8784,
                    ((undefined2 *)*(int *)0x8784)[1]);
      FUN_1058_0a5e(*(undefined2 *)0x8784,*(undefined2 *)0x8786);
      uVar5 = DAT_1610_21d2;
      *(int *)0x8780 = local_c;
      *(int *)0x8782 = local_a;
      *(undefined2 *)0x8784 = local_8;
      *(undefined2 *)0x8786 = local_6;
      uVar5 = 0x8780;
    }
  }
  else {
    FUN_1058_0a96(local_c,local_a,local_8,local_6);
    uVar5 = FUN_1500_64f4(10);
  }
  return uVar5;
}


