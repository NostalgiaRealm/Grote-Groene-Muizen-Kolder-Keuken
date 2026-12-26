
/* ==== FUN_14c0_0160 @ 14c0:0160 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0160(void)
 * body: 14c0:0160-14c0:02dd
 */

void __stdcall16far FUN_14c0_0160(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 unaff_SS;
  char in_stack_0000000c;
  int iStack000e;
  undefined2 uStack0010;
  int iStack0012;
  undefined2 uStack0014;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined4 local_12;
  byte local_d;
  int local_c;
  undefined4 *local_a;
  undefined2 uStack_8;
  undefined4 *local_6;
  undefined2 uStack_4;
  
  uStack_8 = (undefined2)((ulong)_iStack0012 >> 0x10);
  local_a = (undefined4 *)((int)_iStack0012 + 0x30);
  uStack_4 = (undefined2)((ulong)_iStack000e >> 0x10);
  local_6 = (undefined4 *)((int)_iStack000e + 0x30);
  local_c = 6;
  do {
    cVar4 = FUN_1020_0f0a(local_c,&stack0x0004,unaff_SS);
    if (cVar4 != '\0') {
      if (in_stack_0000000c != '\0') {
        local_12 = *(undefined4 *)((int)local_6 + 6);
        local_d = *(byte *)(local_6 + 5);
      }
      puVar6 = local_a;
      puVar5 = local_6;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      if (in_stack_0000000c != '\0') {
        *(undefined2 *)((int)local_6 + 6) = (undefined2)local_12;
        *(undefined2 *)(local_6 + 2) = local_12._2_2_;
        if (*(char *)((int)DAT_1610_29f0 + 0x47) != '\0') {
          *(byte *)(local_6 + 5) = (*(byte *)(local_6 + 5) ^ local_d) & 0x3f ^ local_d;
        }
      }
    }
    local_a = local_a + 6;
    local_6 = local_6 + 6;
    local_c = local_c + 1;
  } while (local_c < 0x36);
  cVar4 = FUN_1020_0f0a(5,&stack0x0004,unaff_SS);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(iStack0012 + 0x18);
    puVar6 = (undefined4 *)((int)_iStack000e + 0x18);
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
  }
  puVar6 = (undefined4 *)FUN_1020_0e0a(&local_a,0x2b34,0x1610,&stack0x0004,unaff_SS);
  local_1a = *puVar6;
  uStack_16 = puVar6[1];
  cVar4 = FUN_1020_0e50(&local_1a,unaff_SS);
  if (cVar4 == '\0') {
    iVar3 = iStack0012;
    uStack_8 = uStack0014;
    iVar7 = iStack000e;
    uStack_4 = uStack0010;
    cVar4 = FUN_1020_0f0a(4,&stack0x0004,unaff_SS);
    if (cVar4 != '\0') {
      *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar3 + 4);
    }
    cVar4 = FUN_1020_0f0a(3,&stack0x0004,unaff_SS);
    if (cVar4 != '\0') {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar3 + 8);
    }
    cVar4 = FUN_1020_0f0a(1,&stack0x0004,unaff_SS);
    if (cVar4 != '\0') {
      *(undefined1 *)(iVar7 + 0x15) = *(undefined1 *)(iVar3 + 0x15);
    }
  }
  return;
}


