
/* ==== FUN_1550_0e42 @ 1550:0e42 ==== 
 * signature: undefined __stdcall16far FUN_1550_0e42(void)
 * body: 1550:0e42-1550:0ec1
 */

void __stdcall16far FUN_1550_0e42(undefined2 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 local_a;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  lVar3 = FUN_1010_02c0(*param_2);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 != 0) {
    iVar1 = FUN_1050_05e8();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_10b0_09fe(local_6,*param_2,DAT_1610_29f0);
      local_a = *puVar2;
      if (((int)local_a == -1) && (*(int *)((int)puVar2 + 2) < 1)) {
        puVar2 = (undefined4 *)FUN_1010_0000();
        local_a = *puVar2;
      }
      *param_1 = (int)local_a;
      ((undefined2 *)param_1)[1] = local_a._2_2_;
    }
  }
  return;
}


