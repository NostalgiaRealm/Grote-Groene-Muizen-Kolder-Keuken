
/* ==== FUN_1280_09d2 @ 1280:09d2 ==== 
 * signature: undefined __stdcall16far FUN_1280_09d2(void)
 * body: 1280:09d2-1280:0a82;1280:0a84-1280:0b84;1280:0b86-1280:0c3f
 */

void __stdcall16far FUN_1280_09d2(char param_1,char param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int *piVar6;
  undefined1 local_148 [262];
  undefined1 local_42 [42];
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int local_e;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(long *)((int)*(undefined4 *)param_3 + 0x18) == -1) {
    return;
  }
  piVar6 = (int *)param_3;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  if ((*(char *)((int)*(undefined4 *)param_3 + 0x47) != '\0') &&
     (cVar3 = FUN_1190_0000(piVar6,uVar5,local_42,unaff_SS), cVar3 != '\0')) {
    if (param_1 != '\0') {
      FUN_13a8_08bc(DAT_1610_29f8);
    }
    cVar3 = FUN_1280_0d56(param_3);
    if (cVar3 != '\0') {
      FUN_1070_0322((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10),0x13,0x340000);
    }
    FUN_1190_00f2(local_42,unaff_SS,param_3);
  }
  FUN_1280_05b2(param_3);
  if (*(int *)((int)*(undefined4 *)param_3 + 0x44) < 0) {
    local_a = (undefined4 *)
              ((ulong)CONCAT22(-(uint)(*(char *)((int)*(undefined4 *)param_3 + 0x46) == '\0'),
                               (undefined4 *)local_a) & 0x2ffff);
  }
  else {
    uVar1 = *(uint *)((int)*(undefined4 *)param_3 + 0x44);
    local_a = (undefined4 *)CONCAT22(uVar1,(undefined4 *)local_a);
    if (uVar1 != 0x31) {
      if (uVar1 < 0x32) {
        cVar3 = (char)uVar1;
        if (cVar3 == '\b') goto LAB_1280_0aa1;
        if (cVar3 < '\t') {
          if ((-1 < cVar3) && (cVar3 < '\x05')) goto LAB_1280_0aa1;
        }
        else if ((cVar3 == '\f') || (cVar3 == '\x10')) goto LAB_1280_0aa1;
      }
      local_a = (undefined4 *)CONCAT22(2,(undefined4 *)local_a);
    }
  }
LAB_1280_0aa1:
  local_18 = *(undefined4 *)(*param_3 + 0x2c);
  uStack_14 = *(undefined4 *)(*param_3 + 0x30);
  cVar3 = FUN_1010_0518(&local_18,unaff_SS);
  if (cVar3 != '\0') {
    local_18 = *(undefined4 *)(*param_3 + 0x34);
    uStack_14 = *(undefined4 *)(*param_3 + 0x38);
    uVar5 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_3;
    *(undefined4 *)(iVar4 + 0x2c) = local_18;
    *(undefined4 *)(iVar4 + 0x30) = uStack_14;
  }
  FUN_1170_10a6(local_148,unaff_SS,
                *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_3 + 0x24));
  local_6 = CONCAT13(1,(undefined3)local_6);
  local_10 = (int)local_18;
  local_e = local_18._2_2_;
  FUN_1260_0314(&local_10,unaff_SS);
  FUN_1018_00f6(local_10 - (int)local_18,local_e - local_18._2_2_,&local_18,unaff_SS);
  local_b = param_2;
  if (*(char *)0x913c == '\0') {
    local_6 = FUN_1380_0056(0,0x10000,0xffffffff,local_a._2_2_,0,local_148,unaff_SS,&local_18,
                            unaff_SS,*(undefined4 *)((int)*(undefined4 *)param_3 + 0x10));
  }
  else {
    local_6 = FUN_1298_0bac(0,0x10000,0xffffffff,local_a._2_2_,0,local_148,unaff_SS,&local_18,
                            unaff_SS,*(undefined4 *)((int)*(undefined4 *)param_3 + 0x10));
  }
  if (local_6 != 0) {
    uVar5 = 0x18;
    if (((*(long *)((int)*(undefined4 *)param_3 + 0x18) != 0) &&
        (uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_3 + 0x18),
        local_a = (undefined4 *)*(long *)((int)uVar2 + 0x5e), local_a != (undefined4 *)0x0)) &&
       (cVar3 = FUN_1050_2096(0,*(undefined4 *)((int)*local_a + 0xc)), cVar3 == '\0')) {
      uVar5 = 0x1a;
    }
    FUN_12d0_11ce(uVar5,0x192,0x1190,(int)local_6,(int)((ulong)local_6 >> 0x10),param_3);
    if (local_b != '\0') {
      FUN_10f8_0e9c(local_6);
      FUN_1280_0250(1,param_3);
    }
    FUN_1280_097c(param_3);
  }
  return;
}


