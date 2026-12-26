
/* ==== FUN_12b8_028c @ 12b8:028c ==== 
 * signature: undefined __stdcall16far FUN_12b8_028c(void)
 * body: 12b8:028c-12b8:03a4;12b8:03a6-12b8:03fc;12b8:03fe-12b8:043c;12b8:043e-12b8:046b
 */

undefined2 __stdcall16far
FUN_12b8_028c(long *param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint in_DX;
  long *plVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 *local_e;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  plVar7 = (long *)param_1;
  iVar2 = (int)param_5;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  puVar3 = (undefined4 *)FUN_12b8_021e(CONCAT22(uVar4,iVar2 + 0x12),*param_1);
  local_8 = in_DX | (uint)puVar3;
  if (local_8 == 0) {
    puVar3 = (undefined4 *)FUN_1138_03fa(0x74);
    if (local_8 == 0 && puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar9 = puVar3 + 2;
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar1 = 0xffffffff;
    }
    *(undefined2 *)((int)puVar3 + 0x5e) = 0;
    LSTRCPY(0x1138,CONCAT22(uVar4,iVar2 + 0x12),puVar3 + 6);
    *(undefined1 *)((int)puVar3 + 0x5a) = *(undefined1 *)(iVar2 + 0xd);
    if (*param_1 == 0) {
      *(undefined4 **)param_1 = puVar3;
      *(uint *)((int)plVar7 + 2) = local_8;
      *(long **)(puVar3 + 1) = plVar7;
      *(undefined2 *)((int)puVar3 + 6) = uVar10;
      *puVar3 = 0;
    }
    else {
      puVar6 = *(undefined2 **)param_1;
      local_4 = *(int *)((int)plVar7 + 2);
      local_c = 0;
      if ((puVar6 != (undefined2 *)0x0) || (local_e = (undefined2 *)0x0, local_4 != 0)) {
        local_e = (undefined2 *)0x0;
        do {
          puVar8 = puVar6;
          iVar5 = LSTRCMPI((uint *)&UINT_1610_1740,iVar2 + 0x12,uVar4,puVar8 + 0xc);
          puVar6 = puVar8;
          if (0 < iVar5) break;
          local_c = local_4;
          puVar6 = (undefined2 *)*puVar8;
          local_4 = puVar8[1];
          local_e = puVar8;
        } while (local_4 != 0 || puVar6 != (undefined2 *)0x0);
      }
      if (local_4 == 0 && puVar6 == (undefined2 *)0x0) {
        *(undefined2 **)(puVar3 + 1) = local_e;
        *(int *)((int)puVar3 + 6) = local_c;
        *puVar3 = 0;
        *local_e = puVar3;
        local_e[1] = local_8;
      }
      else {
        if (local_c == 0 && local_e == (undefined2 *)0x0) {
          *(undefined4 **)param_1 = puVar3;
          *(uint *)((int)plVar7 + 2) = local_8;
          puVar3[1] = param_1;
        }
        else {
          *local_e = puVar3;
          local_e[1] = local_8;
          *(undefined2 **)(puVar3 + 1) = local_e;
          *(int *)((int)puVar3 + 6) = local_c;
        }
        *(undefined2 **)puVar3 = puVar6;
        *(int *)((int)puVar3 + 2) = local_4;
        puVar6[2] = puVar3;
        puVar6[3] = local_8;
      }
    }
  }
  else {
    local_8 = in_DX;
    if (param_2 <= *(uint *)(puVar3 + 0x17)) {
      return 1;
    }
  }
  *(uint *)(puVar3 + 0x17) = param_2;
  *(undefined1 *)((int)puVar3 + 0x59) = *(undefined1 *)(iVar2 + 0x11);
  return 1;
}


