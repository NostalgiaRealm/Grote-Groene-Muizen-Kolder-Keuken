
/* ==== FUN_10a8_1788 @ 10a8:1788 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1788(void)
 * body: 10a8:1788-10a8:17cc;10a8:17ce-10a8:17f4;10a8:17f6-10a8:1860;10a8:1862-10a8:1964
 */

undefined4 __stdcall16far FUN_10a8_1788(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 local_14;
  undefined1 local_10 [2];
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_e = 0;
  uVar7 = FUN_1010_0122(param_2);
  local_8 = (int)((ulong)uVar7 >> 0x10);
  iVar5 = (int)uVar7;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if (piVar4[1] == 0) {
    local_a = iVar5;
    if (*param_1 == 0x71) {
      if (*(long *)(piVar4 + 2) != 0x243) goto LAB_10a8_17d9;
      cVar3 = FUN_1040_0e20(local_10,unaff_SS,param_2);
      if (cVar3 != '\0') {
        uVar7 = FUN_10a8_1cec();
        iVar5 = (int)((ulong)uVar7 >> 0x10);
        piVar4[4] = (int)uVar7;
        piVar4[5] = iVar5;
        if (iVar5 == 0 && piVar4[4] == 0) {
LAB_10a8_1930:
          local_e = CONCAT22(0x8004,(int)local_e);
          iVar5 = 2;
        }
        else {
          puVar1 = (undefined4 *)piVar4[4];
          iVar5 = piVar4[5];
          local_8 = iVar5;
          local_6 = FUN_1068_0574(puVar1,iVar5);
          FUN_1078_0c6e(1,local_6 + 1,puVar1,iVar5);
          *(undefined1 *)((int)*puVar1 + (int)local_6) = 0;
          iVar5 = (int)local_e;
        }
        goto LAB_10a8_193b;
      }
LAB_10a8_17f0:
      iVar5 = 2;
    }
    else {
      if (*param_1 != 0x242) goto LAB_10a8_17bf;
      if (*(long *)(piVar4 + 2) == 0x2ab) {
        cVar3 = FUN_1040_0e20(local_10,unaff_SS,param_2);
        if (cVar3 == '\0') goto LAB_10a8_17f0;
        (piVar4 + 4)[0] = 0;
        (piVar4 + 4)[1] = 0;
        puVar1 = (undefined4 *)*(undefined2 *)(iVar5 + 0x10);
        local_6._2_2_ = *(undefined2 *)(iVar5 + 0x12);
        FUN_10a0_1f8e();
        uVar2 = local_6._2_2_;
        FUN_10a8_01d4(puVar1,local_6._2_2_,(long)*(int *)((int)*puVar1 + 0x3c),0);
        FUN_10a0_1f8e();
        local_14 = FUN_1378_2b4a(puVar1,uVar2);
        if ((local_14 == 0) || (*(long *)(piVar4 + 2) != 0x2ab)) {
          piVar4[4] = (int)local_14;
          piVar4[5] = (int)((ulong)local_14 >> 0x10);
        }
        else {
          uVar7 = FUN_10a8_1cec();
          piVar4[4] = (int)uVar7;
          piVar4[5] = (int)((ulong)uVar7 >> 0x10);
          FUN_10c0_10be(&local_14,unaff_SS);
        }
        iVar5 = (int)local_e;
        if (*(long *)(piVar4 + 4) == 0) goto LAB_10a8_1930;
LAB_10a8_193b:
        FUN_1040_0c48();
        goto LAB_10a8_1947;
      }
LAB_10a8_17d9:
      iVar5 = 0xbbc;
    }
  }
  else {
LAB_10a8_17bf:
    iVar5 = 0xbbb;
  }
  local_e = 0x80040000;
LAB_10a8_1947:
  if (local_e._2_2_ != 0 || iVar5 != 0) {
    (piVar4 + 4)[0] = 0;
    (piVar4 + 4)[1] = 0;
  }
  return CONCAT22(local_e._2_2_,iVar5);
}


