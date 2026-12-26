
/* ==== FUN_11a0_0082 @ 11a0:0082 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0082(void)
 * body: 11a0:0082-11a0:0114;11a0:0116-11a0:01b6
 */

void __stdcall16far FUN_11a0_0082(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 local_12;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = param_1._2_2_;
  uVar2 = FUN_1190_09fe((int)param_1 + 0x36,param_1._2_2_);
  uVar2 = FUN_10c8_05c2(&local_10,unaff_SS,uVar2,uVar3);
  local_6 = CONCAT22(uVar3,uVar2);
  uVar2 = FUN_1190_09fe((int)param_1 + 0x36,param_1._2_2_);
  FUN_10c8_060e(&local_c,unaff_SS,&local_a,unaff_SS,uVar2,uVar3);
  if (local_c == 0) {
    local_a = local_a & 0xffff0000;
  }
  uVar3 = FUN_10c8_0660(0,0);
  local_a = CONCAT22(uVar3,(undefined2)local_a);
  FUN_10c8_0660(0,uVar3);
  cVar1 = FUN_10c8_02e2(0,0,(int)*(undefined4 *)((int)param_1 + 0x2e),
                        (int)((ulong)*(undefined4 *)((int)param_1 + 0x2e) >> 0x10));
  if (cVar1 == '\0') {
    cVar1 = FUN_1010_0518((int)param_1 + 0xe,param_1._2_2_);
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)((int)param_1 + 0xe);
      goto LAB_11a0_011f;
    }
  }
  puVar4 = (undefined4 *)((int)param_1 + 2);
LAB_11a0_011f:
  local_18 = (undefined2)*puVar4;
  local_16 = (undefined2)((ulong)*puVar4 >> 0x10);
  uStack_14 = (undefined2)puVar4[1];
  local_12 = (undefined2)((ulong)puVar4[1] >> 0x10);
  uVar3 = param_1._2_2_;
  uVar2 = FUN_11a0_0388((int)*(undefined4 *)((int)param_1 + 0x2e),
                        (int)((ulong)*(undefined4 *)((int)param_1 + 0x2e) >> 0x10));
  uVar6 = 0xfa;
  uVar8 = 0;
  uVar5 = FUN_11a0_033e(0,0,(int)*(undefined4 *)((int)param_1 + 0x2e),
                        (int)((ulong)*(undefined4 *)((int)param_1 + 0x2e) >> 0x10));
  uVar3 = (undefined2)(CONCAT22(uVar3,uVar5) / CONCAT22(uVar8,uVar6));
  uVar5 = FUN_11a0_03ce((int)*(undefined4 *)((int)param_1 + 0x2e),
                        (int)((ulong)*(undefined4 *)((int)param_1 + 0x2e) >> 0x10));
  uVar7 = local_6;
  uVar6 = FUN_10c8_057c((int)*(undefined4 *)((int)param_1 + 0x16),
                        (int)((ulong)*(undefined4 *)((int)param_1 + 0x16) >> 0x10));
  FUN_11a0_01c0(*(int *)((int)param_1 + 6) - *(int *)((int)param_1 + 2),
                *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4),(int)local_a,
                (int)(local_a >> 0x10),uVar6,uVar7,local_10,local_12,local_16,uStack_14,local_18,
                uVar5,uVar3,uVar2);
  return;
}


