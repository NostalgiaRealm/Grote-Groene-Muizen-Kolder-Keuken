
/* ==== FUN_11a8_075c @ 11a8:075c ==== 
 * signature: undefined __stdcall16far FUN_11a8_075c(void)
 * body: 11a8:075c-11a8:0a00
 */

/* WARNING: Removing unreachable block (ram,0x11a8099c) */
/* WARNING: Removing unreachable block (ram,0x11a80920) */
/* WARNING: Removing unreachable block (ram,0x11a8089e) */
/* WARNING: Removing unreachable block (ram,0x11a80862) */
/* WARNING: Removing unreachable block (ram,0x11a808da) */
/* WARNING: Removing unreachable block (ram,0x11a80960) */
/* WARNING: Removing unreachable block (ram,0x11a809d8) */

void __stdcall16far FUN_11a8_075c(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined1 local_42 [20];
  undefined1 local_2e [16];
  undefined1 local_1e [16];
  undefined1 local_e [10];
  undefined2 local_4;
  
  FUN_11a8_014e(param_1,param_2);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar4 = FUN_1148_1aae((int)*(undefined4 *)(iVar2 + 0xc),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0xc) >> 0x10));
  *(undefined2 *)(iVar2 + 0xc) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0xe) = (int)((ulong)uVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar4 = FUN_1148_1aae((int)*(undefined4 *)(iVar2 + 0x10),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10));
  *(undefined2 *)(iVar2 + 0x10) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x12) = (int)((ulong)uVar4 >> 0x10);
  FUN_11a8_06a0(1,0,0,param_1,param_2);
  FUN_11a8_06a0(1,1,1,param_1,param_2);
  FUN_11a8_06a0(1,1,2,param_1,param_2);
  FUN_11a8_06a0(1,1,3,param_1,param_2);
  FUN_11a8_06a0(1,0,10,param_1,param_2);
  puVar5 = (undefined4 *)FUN_11a8_00a8(6,param_1,param_2);
  local_4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined4 *)puVar5;
  if ((puVar5 != (undefined4 *)0x0) && (lVar6 = FUN_1068_0574(puVar5), lVar6 != 0)) {
    FUN_1148_1ccc((int)*puVar1,(int)((ulong)*puVar1 >> 0x10),1);
    FUN_11b8_109c(puVar1,local_4,6,param_1,param_2);
  }
  FUN_1058_0a5e(puVar1,local_4);
  lVar6 = FUN_11a8_0000(0x14,local_42,unaff_SS,7,param_1,param_2);
  if (0 < lVar6) {
    FUN_11c0_07da(local_42,unaff_SS,1);
    FUN_11b8_0dba(0x14,local_42,unaff_SS,7,param_1,param_2);
  }
  lVar6 = FUN_11a8_0000(0x14,local_42,unaff_SS,8,param_1,param_2);
  if (0 < lVar6) {
    FUN_11c0_07da(local_42,unaff_SS,1);
    FUN_11b8_0dba(0x14,local_42,unaff_SS,8,param_1,param_2);
  }
  lVar6 = FUN_11a8_0000(0x14,local_42,unaff_SS,5,param_1,param_2);
  if (0 < lVar6) {
    FUN_11c0_07da(local_42,unaff_SS,1);
    FUN_11b8_0dba(0x14,local_42,unaff_SS,5,param_1,param_2);
  }
  lVar6 = FUN_11a8_00a8(0xb,param_1,param_2);
  local_4 = (undefined2)((ulong)lVar6 >> 0x10);
  uVar3 = (undefined2)lVar6;
  if ((lVar6 != 0) && (lVar6 = FUN_1068_0574(lVar6), 0 < lVar6)) {
    FUN_13d8_09ca(0,uVar3,local_4);
    FUN_11b8_109c(uVar3,local_4,0xb,param_1,param_2);
    FUN_1058_0a5e(uVar3,local_4);
  }
  lVar6 = FUN_11a8_0000(0x10,local_1e,unaff_SS,9,param_1,param_2);
  if (0 < lVar6) {
    FUN_13d8_09ae(local_1e,unaff_SS,1);
    FUN_11b8_0dba(0x10,local_1e,unaff_SS,9,param_1,param_2);
  }
  lVar6 = FUN_11a8_0000(0x10,local_2e,unaff_SS,0xc,param_1,param_2);
  if (0 < lVar6) {
    FUN_13d8_0994(local_2e,unaff_SS,1);
    FUN_11b8_0dba(0x10,local_2e,unaff_SS,0xc,param_1,param_2);
  }
  lVar6 = FUN_11a8_0000(8,local_e,unaff_SS,0xd,param_1,param_2);
  if (0 < lVar6) {
    FUN_11e8_0476(local_e,unaff_SS,1);
    FUN_11b8_0dba(8,local_e,unaff_SS,0xd,param_1,param_2);
  }
  return;
}


