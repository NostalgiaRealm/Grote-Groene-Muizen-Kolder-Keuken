
/* ==== FUN_14a8_0000 @ 14a8:0000 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0000(void)
 * body: 14a8:0000-14a8:00f9
 */

uint __stdcall16far FUN_14a8_0000(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  uint in_DX;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_10;
  uint local_e;
  uint local_c;
  int local_a;
  long local_8;
  int *local_4;
  
                    /* Segment:    150
                       Offset:     00197d00
                       Length:     1897
                       Min Alloc:  1898
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_10 = -1;
  *param_1 = 0;
  local_a = 0;
  local_4 = (int *)0x0;
  piVar4 = &local_10;
  puVar2 = (uint *)0x1008;
  local_e = FUN_1008_6840((int)param_3,(int)((ulong)param_3 >> 0x10),piVar4);
  local_c = in_DX | local_e;
  uVar1 = in_DX;
  if (local_c == 0) {
    piVar4 = (int *)((int)(undefined2 *)&DAT_1610_0042 + 1);
    local_a = FUN_1008_67c8(local_10);
    puVar2 = (uint *)0x1008;
    local_e = FUN_1008_6a2a();
    uVar1 = local_c;
    if (local_c == 0 && local_e == 0) {
      puVar2 = (uint *)0x1008;
      piVar4 = (int *)0x60;
      local_4 = (int *)FUN_1008_684a(local_a);
      uVar1 = local_c;
      if (local_4 != (int *)0x0) {
        puVar2 = (uint *)&UINT_1610_1740;
        piVar4 = (int *)0x70;
        local_8 = GLOBALSIZE(0x1008,local_4);
        uVar1 = local_c;
        if (local_8 != 0) {
          uVar3 = FUN_1078_14be(local_8);
          *(int *)param_1 = (int)uVar3;
          *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar3 >> 0x10);
          puVar2 = (uint *)0x1088;
          piVar4 = (int *)&DAT_1610_0092;
          local_e = FUN_1088_0204();
          local_c = (int)local_e >> 0xf;
          uVar1 = local_c;
          if (local_e == 0) {
            uVar3 = GLOBALLOCK(0x1088,local_4);
            FUN_1120_0d42(local_8,(int)*(undefined4 *)*param_1,
                          (int)((ulong)*(undefined4 *)*param_1 >> 0x10),uVar3);
            puVar2 = (uint *)&UINT_1610_1740;
            piVar4 = local_4;
            GLOBALUNLOCK(0x1120,local_4);
            uVar1 = local_c;
          }
        }
      }
    }
  }
  local_c = uVar1;
  if (local_4 != (int *)0x0) {
    GLOBALFREE(puVar2,local_4,piVar4);
  }
  if (local_a != 0) {
    FUN_1008_66ce(local_a);
  }
  if (local_10 != -1) {
    FUN_1008_669c(local_10);
  }
  return local_e;
}


