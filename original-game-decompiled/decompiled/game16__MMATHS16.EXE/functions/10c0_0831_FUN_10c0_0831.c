
/* ==== FUN_10c0_0831 @ 10c0:0831 ==== 
 * signature: undefined __cdecl16far FUN_10c0_0831(void)
 * body: 10c0:0831-10c0:09c2
 */

undefined2 __cdecl16far FUN_10c0_0831(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  long lVar7;
  long lVar8;
  long lVar9;
  int local_c;
  int local_a;
  int *local_8;
  undefined2 local_6;
  
  uVar5 = DAT_1610_21d2;
  piVar4 = (int *)*(undefined4 *)0x8774;
  iVar3 = ((int *)piVar4)[1];
  iVar6 = *piVar4 + *(int *)0x877c;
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
    lVar8 = FUN_1068_0574(*(undefined2 *)0x8784,*(undefined2 *)0x8786);
    lVar9 = FUN_1078_0c6e(1,lVar7 + -1 + lVar8,local_8,local_6);
    if (lVar9 == 0) {
      FUN_1058_0a96(local_c,local_a,local_8,local_6);
      uVar5 = FUN_1500_64f4(3);
    }
    else {
      FUN_1120_0d42(lVar8,*local_8 + (int)(lVar7 + -1),local_8[1],*(undefined2 *)*(int *)0x8784,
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


