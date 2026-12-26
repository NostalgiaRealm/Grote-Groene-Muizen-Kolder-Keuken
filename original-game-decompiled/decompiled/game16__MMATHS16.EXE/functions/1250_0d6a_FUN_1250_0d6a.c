
/* ==== FUN_1250_0d6a @ 1250:0d6a ==== 
 * signature: undefined __stdcall16far FUN_1250_0d6a(void)
 * body: 1250:0d6a-1250:0e42;1250:0e44-1250:0e70;1250:0e72-1250:0ea0;1250:0ea2-1250:0eb3
 */

uint __stdcall16far FUN_1250_0d6a(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 local_222 [69];
  undefined1 local_10c [262];
  char local_6;
  undefined1 local_5;
  char local_4;
  undefined1 local_3;
  
  iVar5 = *(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0cc8 +
                   *(int *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_29f0 +
                            (int)param_2 * 0x18 + 8) * 0x166 + 0x10);
  if ((*(byte *)((int)param_3 + 0xc) & 0x40) != 0) {
    return 0xffd5;
  }
  if ((*(byte *)((int)param_3 + 0xd) & 2) == 0) {
    FUN_1250_0cba((undefined4 *)param_1,param_1._2_2_,param_2);
    cVar3 = FUN_1180_03a0((undefined4 *)param_1,param_1._2_2_);
    if ((cVar3 == '\0') || (*(int *)((undefined4 *)param_1 + 2) != 0)) {
      local_6 = '\x01';
    }
    else {
      local_6 = '\0';
    }
  }
  else {
    FUN_1250_0cba(local_222,unaff_SS,param_2);
    FUN_1170_0f02(local_10c,unaff_SS,local_222,unaff_SS);
    puVar8 = (undefined1 *)CONCAT22(unaff_SS,local_10c);
    uVar7 = CONCAT22((int)param_2,iVar5);
    uVar4 = FUN_1258_03d2((int)*(char *)((int)param_3 + 0xe));
    local_6 = FUN_1198_1142(&local_5,unaff_SS,&local_4,unaff_SS,local_222,unaff_SS,uVar4,uVar7,
                            puVar8);
    if (local_6 == '\0') {
      *(byte *)((int)param_3 + 0xc) = *(byte *)((int)param_3 + 0xc) | 0x40;
      if (iVar5 != 2) {
        local_3 = FUN_10d8_0024();
        FUN_1220_0868();
        FUN_10d8_0024();
      }
    }
    else {
      puVar6 = local_222;
      for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = (undefined4 *)param_1;
        param_1._0_2_ = (undefined4 *)param_1 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)(undefined4 *)param_1 = *(undefined2 *)puVar6;
      if (local_4 != '\0') {
        FUN_13d8_06c6(CONCAT11((char)((uint)local_222 >> 8),local_5),local_222,unaff_SS,param_2,
                      param_3);
      }
      *(byte *)((int)param_3 + 0xd) = *(byte *)((int)param_3 + 0xd) & 0xfd;
    }
  }
  return -(uint)(local_6 == '\0') & 0xffd5;
}


