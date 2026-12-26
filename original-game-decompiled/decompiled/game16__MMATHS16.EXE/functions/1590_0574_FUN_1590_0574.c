
/* ==== FUN_1590_0574 @ 1590:0574 ==== 
 * signature: undefined __stdcall16far FUN_1590_0574(void)
 * body: 1590:0574-1590:05c6;1590:05c8-1590:0608;1590:060a-1590:0634;1590:0636-1590:0642;1590:0644-1590:0650;1590:0652-1590:065e;1590:0660-1590:070a;1590:070c-1590:0763
 */

void __stdcall16far
FUN_1590_0574(undefined4 param_1,undefined4 param_2,byte param_3,undefined2 param_4,
             undefined2 *param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  undefined2 local_4;
  
  local_c = param_2;
  puVar2 = (undefined4 *)FUN_1010_0446(0,0,(int)param_2,(int)((ulong)param_2 >> 0x10));
  local_4 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar1 = (undefined4 *)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  local_8 = param_3 & 0xf0;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  uVar5 = (undefined2)param_6;
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  if (local_8 == 0x40) {
    if (*(int *)((int)puVar1 + 6) == 0) {
      (**(code **)puVar1)(0x1010,(int)param_1,uVar7,0x5b7e,0x1608,(undefined2 *)param_5,
                          param_5._2_2_,uVar5,uVar6);
      local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
    }
    else {
      uVar7 = *(undefined2 *)(puVar1 + 2);
      local_10 = (code *)GETPROCADDRESS(0x1010,0x5a7b,0x1608);
      if (local_10 == (code *)0x0) {
        return;
      }
      (*(code *)local_10)((uint *)&UINT_1610_1740,param_1,*(undefined2 *)puVar1,
                          (int)*(undefined4 *)((int)puVar1 + 2),
                          (int)((ulong)*(undefined4 *)((int)puVar1 + 2) >> 0x10),0x5b7e,0x1608,
                          (undefined2 *)param_5,param_5._2_2_,uVar5,uVar6,uVar7);
    }
    goto LAB_1590_0752;
  }
  if (local_8 == 0x20) {
    *param_5 = 1;
  }
  else if (local_8 == 0x30) {
    *param_5 = 3;
  }
  else if (local_8 != 0x50) {
    if (local_8 == 0x60) {
      *param_5 = 5;
    }
    else if (local_8 == 0x90) {
      *param_5 = 9;
    }
    else {
      *param_5 = 4;
    }
  }
  if (*(int *)((int)puVar1 + 6) == 0) {
    uVar3 = FUN_1590_0d6a((int)param_1,uVar7,(int)*puVar2,(int)((ulong)*puVar2 >> 0x10),0x5b7e,
                          0x1608,(undefined2 *)param_5 + 3,param_5._2_2_,uVar5,uVar6);
LAB_1590_06da:
    ((undefined2 *)param_5)[1] = (int)uVar3;
    ((undefined2 *)param_5)[2] = (int)((ulong)uVar3 >> 0x10);
  }
  else {
    uVar7 = *(undefined2 *)(puVar1 + 2);
    pcVar4 = (code *)GETPROCADDRESS(0x1010,0x5a8e,0x1608);
    local_12 = (undefined2)((ulong)pcVar4 >> 0x10);
    if (pcVar4 != (code *)0x0) {
      uVar3 = (*(code *)pcVar4)((uint *)&UINT_1610_1740,param_1,*(undefined2 *)puVar1,
                                (int)*(undefined4 *)((int)puVar1 + 2),
                                (int)((ulong)*(undefined4 *)((int)puVar1 + 2) >> 0x10),0x5b7e,0x1608
                                ,(undefined2 *)param_5 + 3,param_5._2_2_,uVar5,uVar6,uVar7);
      goto LAB_1590_06da;
    }
  }
  if (local_8 == 0x20) {
    local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
    if (*(long *)((undefined2 *)param_5 + 1) != 0) {
      *param_5 = 1;
      local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
    }
  }
  else if (local_8 == 0x30) {
    local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
    if (*(long *)((undefined2 *)param_5 + 1) != 0) {
      *param_5 = 3;
      local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
    }
  }
  else {
    local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
    if (local_8 != 0x50) {
      if (local_8 == 0x60) {
        local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
        if (*(long *)((undefined2 *)param_5 + 1) != 0) {
          *param_5 = 5;
          local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
        }
      }
      else if (local_8 == 0x90) {
        local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
        if (*(long *)((undefined2 *)param_5 + 1) != 0) {
          *param_5 = 9;
          local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
        }
      }
      else {
        *param_5 = 4;
        local_10 = (code *)CONCAT22(local_10._2_2_,(code *)local_10);
      }
    }
  }
LAB_1590_0752:
  FUN_1010_0474(0,0,(int)local_c,(int)((ulong)local_c >> 0x10));
  return;
}


