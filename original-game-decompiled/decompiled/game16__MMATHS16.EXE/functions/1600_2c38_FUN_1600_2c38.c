
/* ==== FUN_1600_2c38 @ 1600:2c38 ==== 
 * signature: undefined __stdcall16far FUN_1600_2c38(void)
 * body: 1600:2c38-1600:2d61
 */

void __stdcall16far FUN_1600_2c38(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 unaff_SS;
  undefined4 local_171a [2];
  undefined4 local_1712;
  undefined1 local_16ea [96];
  undefined1 local_168a [1128];
  undefined1 local_1222 [4622];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined1 *local_a;
  undefined1 *local_8;
  undefined4 *local_6;
  
  if (*(long *)((int)param_3 + 0x14) != 0) {
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_171a);
    FUN_1198_0068(local_171a,unaff_SS);
    local_1712 = *(undefined4 *)((int)param_3 + 0x14);
    FUN_1018_0de8(&local_14,unaff_SS);
    cVar3 = FUN_1030_0370(local_171a,unaff_SS);
    while (cVar3 == '\0') {
      FUN_1030_03a6();
      FUN_10b8_1356();
      FUN_1020_05e0(DAT_1610_2b1c,DAT_1610_2b20,local_171a,unaff_SS);
      local_8 = local_16ea;
      local_a = local_168a;
      do {
        if (local_a[0x5e8] != '\0') {
          _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_8 + 0xac8);
          cVar3 = FUN_1010_0518(&local_14,unaff_SS);
          puVar2 = _local_6;
          if (cVar3 == '\0') {
            FUN_1038_0cbc(&local_14,unaff_SS,_local_6,&local_14,unaff_SS);
          }
          else {
            uVar1 = (ulong)_local_6 >> 0x10;
            local_14 = *puVar2;
            uStack_10 = local_6[1];
            _local_6 = puVar2;
          }
        }
        local_8 = local_8 + 8;
        local_a = local_a + 0x18;
      } while (local_a <= local_1222);
      cVar3 = FUN_1030_0370(local_171a,unaff_SS);
    }
    FUN_11a8_100e(local_171a,unaff_SS);
    cVar3 = FUN_1010_0518(&local_14,unaff_SS);
    if (cVar3 == '\0') {
      *(undefined4 *)((int)param_3 + 0x18) = local_14;
      *(undefined4 *)((int)param_3 + 0x1c) = uStack_10;
    }
  }
  return;
}


