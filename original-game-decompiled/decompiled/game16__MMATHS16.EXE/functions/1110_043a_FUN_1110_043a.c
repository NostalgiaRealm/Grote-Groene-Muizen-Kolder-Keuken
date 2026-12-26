
/* ==== FUN_1110_043a @ 1110:043a ==== 
 * signature: undefined __stdcall16far FUN_1110_043a(void)
 * body: 1110:043a-1110:0528
 */

undefined2 * __stdcall16far FUN_1110_043a(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uStack_c;
  undefined2 uStack_8;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  uVar2 = *(undefined4 *)((int)DAT_1610_29f0 + 0x5a);
  iVar1 = *(int *)((int)DAT_1610_29f0 + 0x5c);
  if (iVar1 != 0) {
    uVar4 = (undefined2)uVar2;
    lVar6 = FUN_1010_02c0(uVar4,iVar1);
    local_4 = (undefined2)((ulong)lVar6 >> 0x10);
    if (((lVar6 != 0) && (*(char *)((int)lVar6 + 0xe) == '\v')) &&
       (*(int *)((int)lVar6 + 0x18) == 3)) {
      uStack_c = (undefined2)((ulong)uVar2 >> 0x10);
      goto LAB_1110_0519;
    }
  }
  puVar3 = (undefined4 *)FUN_1050_0000(local_6,0xb);
  uVar2 = *puVar3;
  iVar1 = *(int *)((int)puVar3 + 2);
  while (iVar1 != 0) {
    uVar4 = (undefined2)uVar2;
    lVar6 = FUN_1010_0122(uVar4,iVar1);
    local_4 = (undefined2)((ulong)lVar6 >> 0x10);
    if (lVar6 == 0) break;
    if (*(int *)((int)lVar6 + 0x18) == 3) {
      uStack_8 = (undefined2)((ulong)uVar2 >> 0x10);
      *(undefined4 *)((int)DAT_1610_29f0 + 0x5a) = uVar2;
      uStack_c = uStack_8;
      goto LAB_1110_0519;
    }
    puVar3 = (undefined4 *)FUN_14a0_07d2(local_6,0xb,uVar2);
    uVar2 = *puVar3;
    iVar1 = *(int *)((int)puVar3 + 2);
  }
  puVar3 = (undefined4 *)FUN_1010_0024(local_6,0);
  *(undefined4 *)((int)DAT_1610_29f0 + 0x5a) = *puVar3;
  uVar5 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  uVar4 = *(undefined2 *)((int)DAT_1610_29f0 + 0x5a);
  uStack_c = *(undefined2 *)((int)DAT_1610_29f0 + 0x5c);
LAB_1110_0519:
  *param_1 = uVar4;
  param_1[1] = uStack_c;
  return param_1;
}


