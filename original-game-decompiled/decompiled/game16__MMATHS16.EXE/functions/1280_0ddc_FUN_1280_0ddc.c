
/* ==== FUN_1280_0ddc @ 1280:0ddc ==== 
 * signature: undefined __stdcall16far FUN_1280_0ddc(void)
 * body: 1280:0ddc-1280:0e5a;1280:0e5c-1280:0e61
 */

void __stdcall16far FUN_1280_0ddc(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  bool bVar4;
  uint local_1a;
  int local_18;
  uint local_16;
  int local_14;
  uint local_12;
  int local_10;
  uint local_e;
  int local_c;
  int local_8;
  long local_6;
  
  iVar3 = 1;
  while( true ) {
    local_6 = FUN_1150_03cc(iVar3,DAT_1610_2a9c);
    uVar2 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 == 0) break;
    puVar1 = (undefined4 *)*(int *)((int)local_6 + 0x6a);
    local_8 = *(int *)((int)local_6 + 0x6c);
    if ((local_8 != 0 || puVar1 != (undefined4 *)0x0) && (*(long *)((int)*puVar1 + 0x18) != -1)) {
      FUN_13b0_0496(&local_1a,unaff_SS,puVar1,local_8);
      bVar4 = CARRY2(local_16,param_2);
      local_16 = local_16 + param_2;
      local_14 = local_14 + ((int)param_2 >> 0xf) + (uint)bVar4;
      bVar4 = CARRY2(local_e,param_2);
      local_e = local_e + param_2;
      local_c = local_c + ((int)param_2 >> 0xf) + (uint)bVar4;
      bVar4 = CARRY2(local_1a,param_1);
      local_1a = local_1a + param_1;
      local_18 = local_18 + ((int)param_1 >> 0xf) + (uint)bVar4;
      bVar4 = CARRY2(local_12,param_1);
      local_12 = local_12 + param_1;
      local_10 = local_10 + ((int)param_1 >> 0xf) + (uint)bVar4;
      FUN_13b0_0528(&local_1a,unaff_SS,puVar1,local_8);
    }
    iVar3 = iVar3 + 1;
  }
  return;
}


