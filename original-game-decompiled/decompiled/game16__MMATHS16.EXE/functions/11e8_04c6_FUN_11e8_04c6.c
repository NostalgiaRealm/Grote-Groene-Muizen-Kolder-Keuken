
/* ==== FUN_11e8_04c6 @ 11e8:04c6 ==== 
 * signature: undefined __stdcall16far FUN_11e8_04c6(void)
 * body: 11e8:04c6-11e8:05d5
 */

void __stdcall16far
FUN_11e8_04c6(byte *param_1,int param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  undefined1 local_1c [4];
  undefined4 local_18;
  uint local_14;
  long local_12;
  long local_e;
  byte *local_a;
  int local_6;
  int iStack_4;
  
  iVar2 = *(int *)((int)*(undefined4 *)*param_4 + param_2 * 0x18 + 8) * 0x166 + *DAT_1610_0cc8;
  iStack_4 = ((int *)DAT_1610_0cc8)[1];
  local_6 = iVar2 + -0x152;
  if (iStack_4 != 0 || local_6 != 0) {
    local_e = *(long *)(iVar2 + 10);
    if (local_e == 0) {
      local_e = FUN_11f0_136e(*(long *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + -0x14e) + 8) >>
                              2);
      *(undefined2 *)(local_6 + 0x15c) = (int)local_e;
      *(undefined2 *)(local_6 + 0x15e) = (int)((ulong)local_e >> 0x10);
      if (local_e == 0) {
        return;
      }
      *(undefined2 *)(local_6 + 0x15a) = 0;
    }
    pbVar5 = (byte *)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    local_a = (byte *)CONCAT22(uVar3,pbVar5 + 1);
    if (*param_1 == 0xff) {
      uVar4 = 0xffff;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar5 != 0);
      local_14 = ~uVar4 - 1;
    }
    else {
      local_14 = (uint)*param_1;
    }
    local_12 = (long)(int)local_14;
    cVar1 = FUN_1088_0462(&local_18,unaff_SS,local_1c,unaff_SS,local_14,(int)local_14 >> 0xf,local_a
                          ,local_e);
    if (cVar1 == '\0') {
      FUN_11e8_0a7e((long)param_3,local_12,local_a,local_18,local_e);
    }
    *(int *)(local_6 + 0x15a) = param_3;
  }
  return;
}


