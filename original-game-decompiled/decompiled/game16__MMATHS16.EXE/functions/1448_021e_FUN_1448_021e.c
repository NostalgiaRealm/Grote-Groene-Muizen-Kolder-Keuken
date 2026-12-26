
/* ==== FUN_1448_021e @ 1448:021e ==== 
 * signature: undefined __stdcall16far FUN_1448_021e(void)
 * body: 1448:021e-1448:029b
 */

void __stdcall16far FUN_1448_021e(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 uVar4;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined2 local_8;
  undefined2 local_4;
  
  puVar1 = (undefined4 *)FUN_1010_0000();
  local_e = *puVar1;
  lVar3 = FUN_1448_016e(local_12,unaff_SS,param_3);
  local_8 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    uVar4 = FUN_1010_0122(local_e);
    uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
    local_4 = uVar2;
    FUN_1120_0e94(0x40,uVar4);
    *(undefined1 *)((int)uVar4 + 0xe) = local_12[0];
    FUN_1040_0ab2(0,0,0xe0000,local_e);
  }
  return;
}


