
/* ==== FUN_1408_019c @ 1408:019c ==== 
 * signature: undefined __stdcall16far FUN_1408_019c(void)
 * body: 1408:019c-1408:025f
 */

/* WARNING: Removing unreachable block (ram,0x140801be) */
/* WARNING: Removing unreachable block (ram,0x1408020f) */

void __stdcall16far FUN_1408_019c(int param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  long lVar6;
  char local_52 [63];
  undefined1 local_13;
  undefined1 local_12 [16];
  
  lVar6 = FUN_11e0_0e4a(0x10,0,local_12,unaff_SS,9,param_1,param_2);
  uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
  if (lVar6 < 0x10) {
    uVar2 = FUN_1450_39ec();
    lVar6 = FUN_1450_2838(0x10,0,local_12,unaff_SS,*(undefined4 *)(param_1 + 0x20),uVar2,uVar4);
    if (lVar6 == 0) {
      FUN_13d8_08c4(0x10,0,local_12,unaff_SS,9,param_1,param_2);
    }
  }
  lVar6 = FUN_11e0_0e4a(0x40,0,local_52,unaff_SS,10,param_1,param_2);
  uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
  if (lVar6 < 1) {
    uVar2 = FUN_1450_39ec();
    lVar6 = FUN_1450_2780(0x40,0,local_52,unaff_SS,*(undefined4 *)(param_1 + 0x20),uVar2,uVar4);
    if (lVar6 == 0) {
      local_13 = 0;
      pcVar5 = local_52;
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar1 != '\0');
      FUN_13d8_08c4(~uVar3,0,local_52,unaff_SS,10,param_1,param_2);
    }
  }
  return;
}


