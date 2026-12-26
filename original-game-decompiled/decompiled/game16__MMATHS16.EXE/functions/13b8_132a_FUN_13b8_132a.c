
/* ==== FUN_13b8_132a @ 13b8:132a ==== 
 * signature: undefined __stdcall16far FUN_13b8_132a(void)
 * body: 13b8:132a-13b8:138a;13b8:138c-13b8:13d8;13b8:13da-13b8:13ff
 */

void __stdcall16far FUN_13b8_132a(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined1 local_40 [46];
  int local_12;
  int local_10;
  long local_e;
  long local_a;
  undefined2 local_4;
  
  local_a = 0;
  lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if (lVar2 == 0) {
    *(undefined4 *)(param_1 + 0x1a) = 1;
  }
  else {
    FUN_13b8_0442(local_40,unaff_SS,param_1,param_2);
    local_12 = DAT_1610_2a5c;
    iVar1 = DAT_1610_2a5e;
    if (*(long *)(param_1 + 4) != 0) {
      local_4 = *(undefined2 *)(param_1 + 6);
      local_12 = *(int *)*(int *)(param_1 + 4);
      iVar1 = ((int *)*(int *)(param_1 + 4))[1];
    }
    local_e = (long)iVar1;
    local_10 = local_12 >> 0xf;
    uVar3 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    lVar2 = FUN_1450_33ce(&local_a,unaff_SS,&local_12,unaff_SS,local_40,unaff_SS,uVar3);
    if (lVar2 == 0) {
      *(uint *)(param_1 + 0x1a) = (uint)(local_a != 0);
      *(undefined2 *)(param_1 + 0x1c) = 0;
      return;
    }
  }
  return;
}


