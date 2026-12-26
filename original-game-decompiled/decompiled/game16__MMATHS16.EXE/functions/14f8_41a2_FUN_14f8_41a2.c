
/* ==== FUN_14f8_41a2 @ 14f8:41a2 ==== 
 * signature: undefined __stdcall16far FUN_14f8_41a2(void)
 * body: 14f8:41a2-14f8:41d4;14f8:41d6-14f8:424a;14f8:424c-14f8:42b4
 */

undefined2 __stdcall16far FUN_14f8_41a2(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  byte local_11c;
  char local_11b [261];
  undefined2 local_16;
  long local_14;
  int local_10;
  int local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 *local_6;
  
  local_c = *(long *)((int)*param_2 + 8);
  local_6 = (undefined4 *)
            FUN_10c8_0472((int)(local_c << 4),(int)((ulong)(local_c << 4) >> 0x10),0x16);
  uVar3 = DAT_1610_143e;
  if (local_6 != (undefined4 *)0x0) {
    *(int *)((int)*local_6 + 0x12) = (int)local_c;
    local_16 = 0;
    iVar2 = local_e;
    if (0 < local_c) {
      local_14 = local_c;
      local_e = (int)local_c;
      local_10 = local_c._2_2_ + -1 + (uint)((int)local_c != 0);
      do {
        do {
          FUN_1500_673c();
          if (local_11c == 0xff) {
            pcVar5 = local_11b;
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (*pcVar1 != '\0');
            local_8 = ~uVar4 - 1;
          }
          else {
            local_8 = (uint)local_11c;
          }
          FUN_11d0_1618(local_8 + 1,(int)(local_8 + 1) >> 0xf,&local_11c,unaff_SS,
                        (undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
          local_e = local_e + -1;
        } while (local_e != 0);
        local_10 = local_10 + -1;
        iVar2 = 0;
      } while (-1 < local_10);
    }
    local_e = iVar2;
    FUN_11d0_15e2((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    FUN_10d0_0b02((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    uVar3 = FUN_1388_0b8e(local_6,(int)param_1,(int)((ulong)param_1 >> 0x10),(int)param_3,
                          (int)((ulong)param_3 >> 0x10));
  }
  if (local_6 != (undefined4 *)0x0) {
    FUN_1058_0a5e((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return uVar3;
}


