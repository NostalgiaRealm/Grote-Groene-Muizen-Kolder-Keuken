
/* ==== FUN_1220_0f54 @ 1220:0f54 ==== 
 * signature: undefined __stdcall16far FUN_1220_0f54(void)
 * body: 1220:0f54-1220:10ad
 */

void __stdcall16far FUN_1220_0f54(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_108 [254];
  long local_a;
  int local_4;
  
  param_2 = param_2 * 0x18;
  iVar1 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_2 + 8) * 0x166 + *DAT_1610_0cc8;
  local_4 = ((int *)DAT_1610_0cc8)[1];
  if ((local_4 != 0 || iVar1 != 0x152) && (*(long *)(iVar1 + -2) == 0)) {
    local_a = FUN_1178_1242(1,param_1,0x43696e66,DAT_1610_2ad0);
    if (local_a != 0) {
      FUN_11a8_014e(local_a);
      *(long *)(iVar1 + -2) = local_a;
      uVar4 = FUN_11a8_00a8();
      iVar1 = ((int *)DAT_1610_0cc8)[1];
      iVar2 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_2 + 8) * 0x166 + *DAT_1610_0cc8;
      *(undefined2 *)(iVar2 + -0x22) = (int)uVar4;
      *(undefined2 *)(iVar2 + -0x20) = (int)((ulong)uVar4 >> 0x10);
      FUN_1068_0546();
    }
    FUN_1068_0546();
    FUN_11a8_117a(local_108,unaff_SS,
                  *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_2 + 8) * 0x166 +
                  *DAT_1610_0cc8 + -0x138,((int *)DAT_1610_0cc8)[1]);
    uVar4 = FUN_11a8_0ee4(local_108,unaff_SS);
    iVar2 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_2 + 8) * 0x166;
    uVar3 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    iVar1 = (int)*(undefined4 *)DAT_1610_0cc8;
    *(undefined2 *)(iVar1 + iVar2 + -0x1e) = (int)uVar4;
    *(undefined2 *)(iVar1 + iVar2 + -0x1c) = (int)((ulong)uVar4 >> 0x10);
  }
  return;
}


