
/* ==== FUN_14e0_0850 @ 14e0:0850 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0850(void)
 * body: 14e0:0850-14e0:094a;14e0:094c-14e0:0950;14e0:0952-14e0:0968;14e0:096a-14e0:099c;14e0:099e-14e0:0a46
 */

undefined2 __stdcall16far FUN_14e0_0850(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  int local_4;
  
  iVar9 = (int)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  puVar8 = (undefined1 *)param_3;
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  if (*(char *)(iVar7 + 0xe) == '\x03') {
    local_a = (undefined2 *)*(undefined4 *)(iVar7 + 0x10);
    iVar6 = param_1._2_2_;
    local_6 = (undefined4 *)param_1;
    if (param_1 == (undefined4 *)0x0) {
      piVar5 = (int *)*(undefined4 *)(iVar7 + 0x10);
      iVar6 = ((int *)piVar5)[1];
      local_6 = (undefined4 *)(*piVar5 + 8);
    }
    local_12 = *local_6;
    local_e = local_6[1];
    if (*(char *)(iVar7 + 0x1b) == '\x01') {
      if (param_1 != (undefined4 *)0x0) {
        FUN_10a8_16cc(&local_12,unaff_SS,&local_12,unaff_SS,7,iVar7,iVar9);
      }
      *param_3 = 3;
      *(undefined4 *)(puVar8 + 2) = param_2;
      puVar8[0x1e] = *(undefined1 *)(iVar7 + 0x19);
      *(undefined2 *)(puVar8 + 0x20) = *(undefined2 *)(iVar7 + 0x32);
      local_16 = (int *)CONCAT22(uVar10,puVar8 + 0xe);
      *(undefined4 *)(puVar8 + 0xe) = local_12;
      *(undefined4 *)(puVar8 + 0x12) = local_e;
      puVar3 = (undefined4 *)*local_a;
      uVar4 = ((undefined2 *)local_a)[1];
      *(undefined4 *)(puVar8 + 0x16) = *puVar3;
      *(undefined4 *)(puVar8 + 0x1a) = puVar3[1];
      *(undefined2 *)(puVar8 + 0x22) = *(undefined2 *)(iVar7 + 0x24);
      cVar2 = puVar8[0x1e];
      local_1a = local_16;
      goto code_r0x14e00a3a;
    }
  }
  else if (*(char *)(iVar7 + 0xe) == '\f') {
    if (param_1._2_2_ == 0 && (undefined4 *)param_1 == (undefined4 *)0x0) {
      local_6 = (undefined4 *)(iVar7 + 0x18);
      local_4 = iVar9;
    }
    else {
      local_6 = (undefined4 *)param_1;
      local_4 = param_1._2_2_;
    }
    local_e = *local_6;
    if (*(char *)(iVar7 + 0x21) != '\x01') {
      return 0;
    }
    local_a._2_2_ = (int)((ulong)local_6[1] >> 0x10);
    local_a = (undefined2 *)CONCAT22(local_a._2_2_ + -0x10,(undefined2 *)(undefined2 *)local_6[1]);
    *param_3 = 0xc;
    *(undefined4 *)(puVar8 + 2) = param_2;
    puVar8[0x1e] = 0;
    local_1a = (int *)CONCAT22(uVar10,puVar8 + 0xe);
    *(undefined4 *)(puVar8 + 0xe) = local_e;
    *(undefined2 **)(puVar8 + 0x12) = local_a;
    piVar1 = (int *)(puVar8 + 0x16);
    *(undefined4 *)piVar1 = *(undefined4 *)(iVar7 + 0x10);
    *(undefined4 *)(puVar8 + 0x1a) = *(undefined4 *)(iVar7 + 0x14);
    FUN_1018_00f6();
    FUN_1018_00f6();
    *(int *)(puVar8 + 0x20) = *(int *)(puVar8 + 0x1a) - *piVar1;
    *(int *)(puVar8 + 0x22) = *local_1a - *piVar1;
    cVar2 = puVar8[0x1e];
code_r0x14e00a3a:
    FUN_14e0_07f0(local_1a,(int)cVar2,puVar8,uVar10);
    return 1;
  }
  return 0;
}


