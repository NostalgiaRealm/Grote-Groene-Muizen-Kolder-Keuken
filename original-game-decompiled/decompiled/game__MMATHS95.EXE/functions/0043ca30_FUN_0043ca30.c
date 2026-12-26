
/* ==== FUN_0043ca30 @ 0043ca30 ==== 
 * signature: undefined4 * __stdcall FUN_0043ca30(int * param_1)
 * body: 0043ca30-0043cbe9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0043ca30(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  short local_40;
  short local_3e;
  char local_28 [40];
  
  puVar2 = (undefined4 *)(int)(short)param_1[2];
  switch(puVar2) {
  case (undefined4 *)0x0:
    iVar5 = *param_1;
    sVar3 = *(size_t *)((int)param_1 + 0x16);
    if (0x11 < (int)sVar3) {
      sVar3 = 0x11;
    }
    uVar4 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(iVar5 + 0x18),sVar3);
    DAT_005125be = (undefined2)uVar4;
    puVar2 = (undefined4 *)FUN_00441810(iVar5);
    return puVar2;
  case (undefined4 *)0x1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x11;
    return puVar2;
  case (undefined4 *)0x2:
    puVar2 = (undefined4 *)*param_1;
    psVar6 = &local_40;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)psVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      psVar6 = psVar6 + 2;
    }
    FUN_00441810((int)&local_40);
    puVar2 = (undefined4 *)FUN_004a9710(*(int **)((int)param_1 + 10),local_28,0x11);
    DAT_005125be = (short)puVar2;
    return puVar2;
  default:
    puVar2 = (undefined4 *)FUN_0040d940(param_1);
    return puVar2;
  case (undefined4 *)0x5:
  case (undefined4 *)0x7:
  case (undefined4 *)0x9:
    break;
  case (undefined4 *)0xa:
    puVar2 = *(undefined4 **)((int)param_1 + 10);
    *puVar2 = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return puVar2;
  case (undefined4 *)0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x53484150;
    return puVar2;
  case (undefined4 *)0xe:
    FUN_0040d940(param_1);
    puVar2 = (undefined4 *)*param_1;
    *(undefined2 *)(puVar2 + 6) = 1;
    return puVar2;
  case (undefined4 *)0x10:
    puVar2 = (undefined4 *)FUN_004a4100(param_1);
    return puVar2;
  case (undefined4 *)0x11:
    puVar2 = (undefined4 *)FUN_004a4140(param_1);
    return puVar2;
  case (undefined4 *)0x17:
    iVar5 = *param_1;
    puVar2 = *(undefined4 **)((int)param_1 + 0x16);
    uVar1 = *(undefined4 *)(iVar5 + 0x1e);
    *puVar2 = *(undefined4 *)(iVar5 + 0x1a);
    puVar2[1] = uVar1;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return (undefined4 *)(iVar5 + 0x1a);
  case (undefined4 *)0x22:
    puVar2 = (undefined4 *)FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      puVar2 = (undefined4 *)FUN_004a4190(param_1[1],*(int **)((int)param_1 + 10));
      *(undefined4 **)((int)param_1 + 0x1a) = puVar2;
      return puVar2;
    }
    break;
  case (undefined4 *)0x28:
    iVar5 = *param_1;
    uVar1 = (*(undefined4 **)((int)param_1 + 10))[1];
    *(undefined4 *)(iVar5 + 0x1a) = **(undefined4 **)((int)param_1 + 10);
    *(undefined4 *)(iVar5 + 0x1e) = uVar1;
    if (*(short *)(iVar5 + 0x18) == 4) {
      local_3e = *(short *)(iVar5 + 0x20) - *(short *)(iVar5 + 0x1c);
      local_40 = *(short *)(iVar5 + 0x1e) - *(short *)(iVar5 + 0x1a);
      FUN_004a3f20((char *)(iVar5 + 0x28),&local_40);
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    _DAT_005125b0 = (undefined4 *)param_1[1];
    return (undefined4 *)param_1[1];
  case (undefined4 *)0x29:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return puVar2;
}


