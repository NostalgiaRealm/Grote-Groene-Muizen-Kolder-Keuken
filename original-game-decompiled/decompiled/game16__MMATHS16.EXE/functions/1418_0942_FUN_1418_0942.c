
/* ==== FUN_1418_0942 @ 1418:0942 ==== 
 * signature: undefined __stdcall16far FUN_1418_0942(void)
 * body: 1418:0942-1418:0966;1418:0968-1418:09d0;1418:09d2-1418:0ae6
 */

int __stdcall16far FUN_1418_0942(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined1 local_1e [4];
  long local_1a;
  int local_16;
  undefined4 local_14;
  undefined4 *local_10;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_16 = 0;
  local_a = param_1;
  local_b = *(int *)((int)param_1 + 8) < 0;
  FUN_1210_0212((int)param_1,param_1._2_2_);
  if (local_b == '\0') {
    uVar12 = 1;
  }
  else {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)local_a + 4);
    uVar12 = *(undefined2 *)((int)uVar4 + 0x20);
  }
  local_10 = (undefined4 *)FUN_1098_0cce(uVar12);
  iVar7 = local_16;
  if (local_10 != (undefined4 *)0x0) {
    local_6 = (undefined4 *)*local_10;
    puVar10 = (undefined4 *)local_6;
    uVar12 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_b == '\0') {
      *(uint *)(puVar10 + 1) = *(uint *)((int)local_a + 8) | 0x8000;
      *(undefined4 *)((int)puVar10 + 6) = *(undefined4 *)((int)local_a + 10);
      *(undefined4 *)((int)puVar10 + 10) = *(undefined4 *)((int)local_a + 0xe);
      *local_6 = *(undefined4 *)((int)local_a + 4);
    }
    else {
      puVar5 = (undefined2 *)*(undefined4 *)((int)local_a + 4);
      puVar9 = (undefined4 *)*puVar5;
      uVar3 = ((undefined2 *)puVar5)[1];
      puVar11 = puVar10;
      for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar2 = puVar11;
        puVar11 = puVar11 + 1;
        puVar1 = puVar9;
        puVar9 = puVar9 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar9;
    }
    cVar6 = FUN_1140_0900(0x32,(undefined2 *)((int)puVar10 + 6),uVar12,puVar10,uVar12);
    if (cVar6 != '\0') {
      local_14 = FUN_10c8_05c2(local_1e,unaff_SS,(undefined4 *)local_10,
                               (int)((ulong)local_10 >> 0x10));
      iVar8 = FUN_1418_0c26(local_14);
      iVar8 = iVar8 + 0x28;
      uVar12 = 0x42;
      local_1a = FUN_1418_0c3a((int)local_14,(int)((ulong)local_14 >> 0x10));
      iVar7 = GLOBALALLOC(0x10c8,iVar8 + local_1a);
      if ((iVar7 != 0) &&
         (local_6 = (undefined4 *)GLOBALLOCK((uint *)&UINT_1610_1740,iVar7,uVar12),
         local_6 != (undefined4 *)0x0)) {
        FUN_1088_057a(iVar8,iVar8 >> 0xf,local_6,(int)local_14,(int)((ulong)local_14 >> 0x10));
        FUN_1088_057a(local_1a,(int)(undefined4 *)local_6 + iVar8,(int)((ulong)local_6 >> 0x10),
                      local_1e._0_2_,local_1e._2_2_);
        GLOBALUNLOCK(0x1088,iVar7);
      }
    }
    puVar1 = (undefined4 *)*local_10;
    uVar12 = (undefined2)((ulong)puVar1 >> 0x10);
    local_6 = (undefined4 *)CONCAT22(uVar12,(undefined4 *)local_6);
    *puVar1 = 0;
    *(undefined2 *)((undefined4 *)puVar1 + 0xb) = 0;
    *(undefined2 *)((int)(undefined4 *)puVar1 + 0x2a) = 0;
    FUN_1080_09e4((undefined4 *)local_10,(int)((ulong)local_10 >> 0x10));
  }
  FUN_1210_03ec((int)local_a,(int)((ulong)local_a >> 0x10));
  return iVar7;
}


